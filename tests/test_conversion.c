#include <assert.h>
#include <math.h>
#include <stdio.h>
#include "../src/conversion.h"

int main(void)
{
    assert(fabs(celsius_vers_fahrenheit(0.0) - 32.0) < 1e-9);
    assert(fabs(celsius_vers_fahrenheit(100.0) - 212.0) < 1e-9);
    assert(fabs(fahrenheit_vers_celsius(32.0)) < 1e-9);
    assert(fabs(fahrenheit_vers_celsius(212.0) - 100.0) < 1e-9);
    puts("Tous les tests passent.");
    return 0;
}
