#include <stdio.h>

int main()
{
    int choice;
    float volume, calcium, magnesium;
    float lime, soda, total;

    printf("BOILER WATER TREATMENT AND SOFTENING\n");

    printf("\n1. Calculate Lime-Soda Requirement");
    printf("\n2. Lime-Soda Process");
    printf("\n3. Zeolite Process");
    printf("\n4. Ion Exchange Process");

    printf("\nEnter your choice: ");
    scanf("%d", &choice);

    switch (choice)
    {
        case 1:
            printf("\nEnter volume of water (litres): ");
            scanf("%f", &volume);

            printf("Enter calcium hardness (mg/L as CaCO3): ");
            scanf("%f", &calcium);

            printf("Enter magnesium hardness (mg/L as CaCO3): ");
            scanf("%f", &magnesium);

            if (volume <= 0 || calcium < 0 || magnesium < 0)
            {
                printf("Invalid input!\n");
                break;
            }

            lime = 0.74 * (calcium + 2 * magnesium)
                   * volume / 1000000;

            soda = 1.06 * (calcium + magnesium)
                   * volume / 1000000;

            total = lime + soda;

            printf("\nLime Requirement = %.4f kg\n", lime);
            printf("Soda Requirement = %.4f kg\n", soda);
            printf("Total Chemical Requirement = %.4f kg\n", total);
            break;

        case 2:
            printf("\nLIME-SODA PROCESS\n");
            printf("Working Principle: Lime and soda react with "
                   "calcium and magnesium salts to form insoluble "
                   "precipitates.\n");
            printf("Advantages:\n");
            printf("1. Economical for large-scale treatment.\n");
            printf("2. Removes temporary and permanent hardness.\n");
            printf("3. Suitable for industrial use.\n");
            break;

        case 3:
            printf("\nZEOLITE PROCESS\n");
            printf("Working Principle: Sodium zeolite exchanges "
                   "sodium ions with calcium and magnesium ions.\n");
            printf("Advantages:\n");
            printf("1. Simple operation.\n");
            printf("2. Produces soft water.\n");
            printf("3. Compact equipment.\n");
            break;

        case 4:
            printf("\nION EXCHANGE PROCESS\n");
            printf("Working Principle: Ion exchange resins remove "
                   "dissolved positive and negative ions from water.\n");
            printf("Advantages:\n");
            printf("1. Produces highly purified water.\n");
            printf("2. Removes dissolved ionic impurities.\n");
            printf("3. Useful in industries.\n");
            break;

        default:
            printf("\nInvalid choice!\n");
    }

    return 0;
}