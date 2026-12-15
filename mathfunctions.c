#include <stdio.h>
#include <math.h>
#include <stdlib.h>

int main(){
    float x = -3.14;
    int x = -3;
    float y = 4;
    float z = 45;

    x = sqrt(x);
    x = pow(x, 4);
    x = round(x);
    x = ceil(x);
    x = floor(x);
    x = sin(x);
    x = cos(x);
    x = tan(x);
    x = abs(x);
    y = log(y);
    z = sin(z);



    printf("%d\n", x);
    printf("%f\n", y);
    printf("%f\n", z);

    return 0;
}