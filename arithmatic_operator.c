#include <stdio.h>

/*
=====================================================================
 C OPERATORS: WHAT YOU NEED TO KNOW (RULES)
=====================================================================

1. ARITHMETIC OPERATORS:  +  -  *  /  %
---------------------------------------------------------------------
 + - *  : Add, subtract, multiply. Work with int and float.
 /      : Divide.
          - int / int    -> int result (decimal part is cut off)
            Example: 10 / 3 = 3
          - int / float  -> float/double result
            Example: 10 / 3.0 = 3.333333
          - The result type depends on the OPERANDS, not on the
            variable you assign it to.
          - To get a decimal result, make one operand float/double:
            (float)x / y
 %      : Remainder.
          - Works ONLY with integers (int, long, char).
          - Using it on float/double is a COMPILE ERROR
            (use fmod() instead).
          - The sign follows the left operand: -7 % 3 = -1
 Dividing by 0 with / or % causes a crash / undefined behaviour.
 To print a literal % in printf, write: %%

2. INCREMENT / DECREMENT:  ++  --
---------------------------------------------------------------------
 - Works only on VARIABLES (5++ is not valid).
 - Postfix  a++ : use the value first, then increase.
 - Prefix   ++a : increase first, then use the value.
 - Changing the same variable more than once in one statement is
   undefined behaviour (example: a = a++ + ++a;)

3. ASSIGNMENT & COMPOUND ASSIGNMENT:  =  +=  -=  *=  /=  %=
---------------------------------------------------------------------
 =      : The right side is calculated first, then stored in the
          left variable. The left side must be a variable.
 +=     : a += 3 means a = a + 3
 -= *= /= %= follow the same rule.
 - /= on an integer variable does integer division.
 - %= works only on integer variables.
 - Assigning a bigger type to a smaller type can lose data
   (double -> int cuts off the decimal part).

4. COMPARISON (RELATIONAL) OPERATORS:  ==  !=  >  <  >=  <=
---------------------------------------------------------------------
 - The result is an int: 1 if true, 0 if false.
 - Older C had no bool type (C99 added <stdbool.h>).
 - == compares, = assigns. Mixing them up causes bugs:
     if (x = 5)  -> assigns 5, always true
     if (x == 5) -> correct comparison
 - Comparing float/double with == is risky (precision problems).

5. LOGICAL OPERATORS:  &&  ||  !
---------------------------------------------------------------------
 &&     : Logical AND. Result is 1 only if both sides are true.
 ||     : Logical OR. Result is 1 if at least one side is true.
 !      : NOT. Turns true into false and false into true.
 - 0 is false, any non-zero value is true.
 - SHORT-CIRCUIT: in a && b, if a is false, b is not checked.
   In a || b, if a is true, b is not checked.
 - Bitwise & and logical && are different. Do not mix them up.

6. BITWISE OPERATORS:  &  |  ^  ~  <<  >>
---------------------------------------------------------------------
 - Work only on integers, bit by bit.
 &  : AND   (6 & 3 = 2)    110 & 011 = 010
 |  : OR    (6 | 3 = 7)
 ^  : XOR   (6 ^ 3 = 5)
 ~  : NOT   (flips all bits)
 << : Left shift   (x << 1 means x * 2)
 >> : Right shift  (x >> 1 means x / 2)

7. ADDRESS & POINTER OPERATORS:  &  *
---------------------------------------------------------------------
 &x     : The memory address of x (address-of).
 *p     : The value stored at the address in pointer p (dereference).
 - scanf needs the address of a variable (&age),
   but an array name does not need & (name).

8. OTHER OPERATORS
---------------------------------------------------------------------
 sizeof : Gives the size in bytes. sizeof(int) = 4
 ?:     : Ternary. condition ? a : b
 ,      : Comma operator (several expressions in one line).
 (type) : Type cast. (float)x

9. TYPE RULES (TO REMEMBER)
---------------------------------------------------------------------
 int op int      -> int
 int op float    -> float
 int op double   -> double
 In mixed expressions the smaller type is automatically promoted
 to the bigger type:
 char -> int -> long -> float -> double
 This is called IMPLICIT TYPE CONVERSION.

10. PRECEDENCE (WHICH RUNS FIRST), highest to lowest
---------------------------------------------------------------------
 1. ()  ++ -- (postfix)
 2. ++ -- (prefix)  !  ~  sizeof  (type)  &  *(deref)
 3. *  /  %
 4. +  -
 5. <<  >>
 6. <  <=  >  >=
 7. ==  !=
 8. &
 9. ^
10. |
11. &&
12. ||
13. ?:
14. =  +=  -=  *=  /=  %=
15. ,
 - When in doubt, use () to make the order clear.
=====================================================================
*/

int main(){
    //arithmetic oprerators in C and their behaviour: + - * % & / ++ -- += -=

    int x = 5500;
    int y = 12;
    int z = 0;
    int a = 0;
    int b = 0;
    float c = 0;
    float f = 0;


    z = x - y;
    a = x + y;
    b = x * y;
    c = x / y;
    f = x % y;

    printf("%d\n",z);
    printf("%d\n",a);
    printf("%d\n",b);
    printf("%f\n", c);
    printf("%f\n", f);


    return 0;

}