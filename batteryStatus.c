#include <stdio.h>

typedef enum {
    CHARGING,
    DISCHARGING,
    FULL,
    NOT_CHARGING,
    UNKNOWN
} Status;

typedef struct{
    int percentage;
    Status status;
} Battery;

Battery readBattery(void);
void showBattery(Battery battery);

int main(void){
    Battery battery = readBattery();

    if(battery.percentage < 0){
        printf("Battery not found!\n");
        return 1;
    }

    showBattery(battery);
    return 0;
}

Battery readBattery(void){
    Battery battery = {-1, UNKNOWN};
    const char *name[] = {"BAT0", "BAT1", "BAT2", "BATT"};
    char path[100];

    for(int i = 0; i < 4; i++){
        snprintf(path, sizeof(path), "/sys/class/power_supply/%s/capacity", name[i]);

        FILE *file = fopen(path, "r");
        if(file == NULL){
            continue;
        }

        if(fscanf(file, "%d", &battery.percentage) != 1){
            battery.percentage = -1;
        }

        fclose(file);

        snprintf(path, sizeof(path), "/sys/class/power_supply/%s/status", name[i]);

        file = fopen(path, "r");
        if(file != NULL){
            switch(fgetc(file)){
                case 'C': battery.status = CHARGING; break;
                case 'D': battery.status = DISCHARGING; break;
                case 'F': battery.status = FULL; break;
                case 'N': battery.status = NOT_CHARGING; break;
            }
            fclose(file);
        }
        break;
    }

    return battery;
}

void showBattery(Battery battery){
    const char *names[] = {"Charging", "Discharging", "Full", "Not Charging", "Unknown"};


    printf("Battery: [");
    for(int i = 0; i < 20; i++){
        printf("%c", (i < battery.percentage / 5) ? '#' : '-');
    }

    printf("] %d%%\n", battery.percentage);
    printf("Status : %s\n", names[battery.status]);

    if(battery.percentage <= 20 && battery.percentage == DISCHARGING){
        printf("Low Battery! Plug in the charger.\n");
    }
}