/*
 * Bangladesh individual income tax estimator (salaried person)
 *
 * Income   -> enter ANNUAL amounts
 * Expenses -> enter MONTHLY amounts (the program shows monthly + yearly per category)
 *
 * !! VERIFY THESE TWO CONSTANTS ON etaxnbr.gov.bd BEFORE FILING !!
 * Sources I found disagree on the general tax-free threshold for the
 * 2026-27 cycle (Tk 375,000 vs Tk 400,000), and I could not confirm the
 * salary exemption cap. Change them here if needed.
 */

#include <stdio.h>

#define TAX_FREE_THRESHOLD 400000.0   /* general taxpayer */
#define SALARY_EXEMPT_CAP  450000.0   /* 1/3 of salary, capped (verify) */
#define MONTHS_IN_YEAR     12

/* Slabs applied AFTER the tax-free threshold */
typedef struct {
    double width;   /* size of the slab; <0 means "everything remaining" */
    double rate;
} Slab;

static const Slab SLABS[] = {
    { 300000.0, 0.10 },
    { 400000.0, 0.15 },
    { 500000.0, 0.20 },
    { 2000000.0, 0.25 },
    { -1.0,     0.30 }
};
static const int SLAB_COUNT = sizeof(SLABS) / sizeof(SLABS[0]);

/* Expense categories (monthly input) */
static const char *EXPENSE_NAMES[] = {
    "Food",
    "Clothing",
    "House rent paid",
    "Other essential",
    "Transportation",
    "Electricity",
    "Gas",
    "Water",
    "Phone",
    "Internet",
    "Home support (family)"
};
#define EXPENSE_COUNT ((int)(sizeof(EXPENSE_NAMES) / sizeof(EXPENSE_NAMES[0])))

static double readAmount(const char *label) {
    double v = 0.0;
    printf("%-34s: ", label);
    if (scanf("%lf", &v) != 1 || v < 0) {
        v = 0.0;
        int c;
        while ((c = getchar()) != '\n' && c != EOF) { }
    }
    return v;
}

static double computeTax(double taxableIncome) {
    double remaining = taxableIncome - TAX_FREE_THRESHOLD;
    double tax = 0.0;

    for (int i = 0; i < SLAB_COUNT && remaining > 0; i++) {
        double portion = (SLABS[i].width < 0 || remaining < SLABS[i].width)
                             ? remaining
                             : SLABS[i].width;
        tax += portion * SLABS[i].rate;
        remaining -= portion;
    }
    return tax;
}

int main(void) {
    printf("=== Bangladesh Tax Estimator (BDT) ===\n\n");

    /* ---------- Income (annual) ---------- */
    printf("--- Income (ANNUAL amounts) ---\n");
    double basicSalary          = readAmount("Basic salary");
    double houseRent            = readAmount("House rent allowance");
    double medicalAllowance     = readAmount("Medical allowance");
    double conveyanceAllowance  = readAmount("Conveyance allowance");
    double festivalBonus        = readAmount("Festival bonus");
    double otherAllowances      = readAmount("Other allowances");

    double totalIncome = basicSalary + houseRent + medicalAllowance +
                         conveyanceAllowance + festivalBonus + otherAllowances;

    /* ---------- Expenses (monthly input) ---------- */
    printf("\n--- Expenses (MONTHLY amounts, not deductible) ---\n");
    double monthly[EXPENSE_COUNT];
    double yearly[EXPENSE_COUNT];
    double totalMonthlyExpenses = 0.0;
    double totalYearlyExpenses  = 0.0;

    for (int i = 0; i < EXPENSE_COUNT; i++) {
        monthly[i] = readAmount(EXPENSE_NAMES[i]);
        yearly[i]  = monthly[i] * MONTHS_IN_YEAR;
        totalMonthlyExpenses += monthly[i];
        totalYearlyExpenses  += yearly[i];
    }

    /* ---------- Salary exemption: lesser of 1/3 of salary or the cap ---------- */
    double exemption = totalIncome / 3.0;
    if (exemption > SALARY_EXEMPT_CAP) exemption = SALARY_EXEMPT_CAP;

    double taxableIncome = totalIncome - exemption;
    if (taxableIncome < 0) taxableIncome = 0;

    double tax = computeTax(taxableIncome);

    /* ---------- Expense breakdown ---------- */
    printf("\n============ EXPENSE BREAKDOWN ============\n");
    printf("%-24s %14s %14s\n", "Category", "Monthly", "Yearly");
    printf("------------------------------------------------------\n");
    for (int i = 0; i < EXPENSE_COUNT; i++) {
        printf("%-24s %14.2f %14.2f\n", EXPENSE_NAMES[i], monthly[i], yearly[i]);
    }
    printf("------------------------------------------------------\n");
    printf("%-24s %14.2f %14.2f\n", "TOTAL", totalMonthlyExpenses, totalYearlyExpenses);

    /* ---------- Tax report ---------- */
    printf("\n================ RESULT ================\n");
    printf("Total income (yearly)   : %12.2f\n", totalIncome);
    printf("Salary exemption        : %12.2f\n", exemption);
    printf("Taxable income          : %12.2f\n", taxableIncome);
    printf("Tax-free threshold      : %12.2f\n", TAX_FREE_THRESHOLD);
    printf("Total expenses (yearly) : %12.2f\n", totalYearlyExpenses);
    printf("Income - expenses       : %12.2f\n", totalIncome - totalYearlyExpenses);
    printf("----------------------------------------\n");

    if (taxableIncome <= TAX_FREE_THRESHOLD) {
        printf("Tax payable             : 0.00  -> ZERO RETURN\n");
    } else {
        printf("Estimated tax payable   : %12.2f\n", tax);
        printf("(Minimum tax / investment rebate not applied.)\n");
    }

    if (totalYearlyExpenses > totalIncome) {
        printf("\nWARNING: yearly expenses exceed income. The return will ask for the\n"
               "source of the extra funds (savings, loan, gift, etc).\n");
    }

    return 0;
}