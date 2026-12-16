#include <stdio.h>

int main()
{
    float v40, v100, ratio;
    float L, H, VI;
    float flash, fire, cloud, pour;
    float vi1, vi2;

    printf("LUBRICANT PROPERTY CALCULATOR\n");

    printf("\nEnter kinematic viscosity at 40 C: ");
    scanf("%f", &v40);

    printf("Enter kinematic viscosity at 100 C: ");
    scanf("%f", &v100);

    if (v40 <= 0 || v100 <= 0)
    {
        printf("Invalid viscosity values!\n");
        return 1;
    }

    ratio = v40 / v100;
    printf("\nViscosity Ratio (V40/V100) = %.2f\n", ratio);

    printf("\nEnter L value from standard VI table: ");
    scanf("%f", &L);

    printf("Enter H value from standard VI table: ");
    scanf("%f", &H);

    if (L <= H || H < v100 || L < v40)
    {
        printf("Invalid VI reference values!\n");
        return 1;
    }

    VI = ((L - v40) / (L - H)) * 100;

    printf("Viscosity Index (VI) = %.2f\n", VI);

    printf("\nEnter Flash Point (C): ");
    scanf("%f", &flash);

    printf("Enter Fire Point (C): ");
    scanf("%f", &fire);

    if (fire > flash)
        printf("Fire point is higher than flash point.\n");
    else
        printf("Fire point is not higher than flash point.\n");

    printf("\nEnter Cloud Point (C): ");
    scanf("%f", &cloud);

    printf("Enter Pour Point (C): ");
    scanf("%f", &pour);

    printf("\nCloud Point = %.2f C\n", cloud);
    printf("Pour Point = %.2f C\n", pour);

    printf("\nCOMPARISON OF TWO LUBRICANTS\n");

    printf("Enter VI of Lubricant 1: ");
    scanf("%f", &vi1);

    printf("Enter VI of Lubricant 2: ");
    scanf("%f", &vi2);

    if (vi1 > vi2)
        printf("Lubricant 1 has higher viscosity index.\n");
    else if (vi2 > vi1)
        printf("Lubricant 2 has higher viscosity index.\n");
    else
        printf("Both lubricants have equal viscosity index.\n");

    return 0;
}