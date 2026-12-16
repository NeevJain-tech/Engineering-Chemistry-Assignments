#include <stdio.h>

int main()
{
    float sample, edta, molarity;
    float hardness, temporary, permanent, total;

    printf("WATER HARDNESS CALCULATOR\n");

    printf("Enter volume of water sample (mL): ");
    scanf("%f", &sample);

    printf("Enter volume of EDTA consumed (mL): ");
    scanf("%f", &edta);

    printf("Enter molarity of EDTA: ");
    scanf("%f", &molarity);

    if (sample <= 0 || edta < 0 || molarity < 0)
    {
        printf("Invalid input!\n");
        return 1;
    }

    hardness = (edta * molarity * 100000) / sample;

    printf("\nTotal Hardness = %.2f mg/L as CaCO3\n", hardness);

    if (hardness <= 60)
        printf("Water Category: Soft Water\n");
    else if (hardness <= 120)
        printf("Water Category: Moderately Hard Water\n");
    else if (hardness <= 180)
        printf("Water Category: Hard Water\n");
    else
        printf("Water Category: Very Hard Water\n");

    printf("\nEnter Temporary Hardness (mg/L): ");
    scanf("%f", &temporary);

    printf("Enter Permanent Hardness (mg/L): ");
    scanf("%f", &permanent);

    if (temporary < 0 || permanent < 0 ||
        temporary + permanent <= 0)
    {
        printf("Invalid hardness values!\n");
        return 1;
    }

    total = temporary + permanent;

    printf("\nTemporary Hardness Contribution = %.2f%%\n",
           temporary / total * 100);

    printf("Permanent Hardness Contribution = %.2f%%\n",
           permanent / total * 100);

    return 0;
}