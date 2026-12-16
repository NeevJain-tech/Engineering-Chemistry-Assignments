#include <stdio.h>

int main()
{
    double peak;

    printf("IR FUNCTIONAL GROUP IDENTIFICATION\n");

    printf("Enter IR peak value (cm^-1): ");
    scanf("%lf", &peak);

    if (peak >= 1690 && peak <= 1710)
    {
        printf("Probable Functional Group: C=O (Carbonyl)\n");
    }
    else if (peak >= 3200 && peak <= 3600)
    {
        printf("Probable Functional Group: O-H (Hydroxyl)\n");
    }
    else if (peak >= 2850 && peak <= 3000)
    {
        printf("Probable Functional Group: C-H\n");
    }
    else
    {
        printf("No matching functional group found in the given data.\n");
    }

    return 0;
}