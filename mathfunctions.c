#include <stdio.h>
#include <math.h>
#include <stdlib.h>

int main(){
    float x = -3.14;
    int w = -3;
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
    w = abs(w);
    y = log(y);
    z = sin(z);



    printf("%f\n", x);
    printf("%f\n", y);
    printf("%f\n", z);
    printf("%d\n", w);

    return 0;
}