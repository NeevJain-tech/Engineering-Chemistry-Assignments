#include <stdio.h>

int main()
{
    double absorbance, epsilon, pathLength, concentration;

    printf("BEER-LAMBERT LAW CALCULATOR\n");

    printf("Enter absorbance (A): ");
    scanf("%lf", &absorbance);

    printf("Enter molar absorptivity (epsilon): ");
    scanf("%lf", &epsilon);

    printf("Enter path length (l): ");
    scanf("%lf", &pathLength);

    if (epsilon <= 0 || pathLength <= 0 || absorbance < 0)
    {
        printf("Invalid input!\n");
        return 1;
    }

    // Beer-Lambert Law: A = epsilon * c * l
    concentration = absorbance / (epsilon * pathLength);

    printf("\nConcentration = %.6f mol/L\n", concentration);

    return 0;
}