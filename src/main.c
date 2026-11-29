#include <stdio.h>
#include <math.h>
#include "conversion.h"

int main(void)
{
    double celsius;

    printf("Temperature en Celsius : ");
    if (scanf("%lf", &celsius) != 1 || !isfinite(celsius) || celsius < -273.15) {
        fprintf(stderr, "Temperature invalide.\n");
        return 1;
    }

    printf("Temperature : %.2f C = %.2f F\n", celsius,
           celsius_vers_fahrenheit(celsius));
    return 0;
}
