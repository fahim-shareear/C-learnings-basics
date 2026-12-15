#include <stdio.h>
#include <math.h>
#include <stdlib.h>


//AREA CALCULATION FORMULA FOR A CIRCLE: A = PI * (R * R);
//THE FORMULE FOR CALCULATING THE SURFACE AREA OF CIRCLE IS: 4 * PI * RADIOUS x RADIUS;
//THE FORMULA FOR CALCULATING THE VOLUME OF A CIRCLE IS: (4.0 / 3.0) x PI x R x R x R;

/*
    For calculating the Area, Surface Area, Volume of a Two dimentional circle are as follows acoording to the C language practice.
*/


int main(){
    double area = 0.0;
    double radius = 0.0;
    double surfaceArea = 0.0;
    double volume = 0.0;
    const double PI = M_PI;

    printf("Enter the radius: ");
    scanf("%lf", &radius);


    area = PI * pow(radius, 2);
    surfaceArea = 4 * PI * pow(radius, 2);
    volume = (4.0 / 3.0) * PI * pow(radius, 3);

    printf("The Area is            : %.2lf\n", area);
    printf("The Surface Area is    : %.2lf\n", surfaceArea);
    printf("The Volume is          : %.2lf\n", volume);


    return 0;
}