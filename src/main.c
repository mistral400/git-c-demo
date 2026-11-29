#include <stdio.h>
#include <math.h>

int main(void)
{
    double celsius;

    printf("Temperature en Celsius : ");
    if (scanf("%lf", &celsius) != 1 || !isfinite(celsius) || celsius < -273.15) {
        fprintf(stderr, "Temperature invalide.\n");
        return 1;
    }

    printf("Temperature : %.2f C\n", celsius);
    return 0;
}
