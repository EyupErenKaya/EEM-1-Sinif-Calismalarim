#include <stdio.h>

int main() {
    float gerilim, direnc, akim;

    printf("Gerilim degerini (Volt) girin: ");
    scanf("%f", &gerilim);

    printf("Direnc degerini (Ohm) girin: ");
    scanf("%f", &direnc);

    akim = gerilim / direnc;

    printf("Devreden gecen akim: %.4f Amper\n", akim);

    return 0;
}