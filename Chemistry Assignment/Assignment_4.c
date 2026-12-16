#include <stdio.h>
#include <string.h>
#include <ctype.h>

struct Polymer
{
    char name[30];
    char type[30];
    char monomer[100];
    char properties[150];
    char applications[150];
};

int main()
{
    struct Polymer p[] = {
        {"PVC", "Thermoplastic",
         "Vinyl chloride",
         "Strong, durable and chemically resistant",
         "Pipes, cable insulation and flooring"},

        {"PMMA", "Thermoplastic",
         "Methyl methacrylate",
         "Transparent, lightweight and weather resistant",
         "Lenses, windows and display panels"},

        {"Teflon", "Thermoplastic",
         "Tetrafluoroethylene",
         "Non-stick, heat resistant and chemically resistant",
         "Cookware, seals and chemical equipment"},

        {"Nylon-6", "Thermoplastic",
         "Caprolactam",
         "Strong, tough and wear resistant",
         "Textiles, gears and machine parts"},

        {"Nylon-6,6", "Thermoplastic",
         "Hexamethylene diamine and adipic acid",
         "Strong and abrasion resistant",
         "Tyre cords, textiles and machine components"},

        {"Polyester", "Thermoplastic",
         "Ethylene glycol and terephthalic acid (PET)",
         "Strong, lightweight and wrinkle resistant",
         "Textiles, bottles and packaging"},

        {"Phenol-formaldehyde", "Thermosetting",
         "Phenol and formaldehyde",
         "Hard, heat resistant and electrically insulating",
         "Electrical switches, handles and laminates"},

        {"Urea-formaldehyde", "Thermosetting",
         "Urea and formaldehyde",
         "Hard, rigid and electrically insulating",
         "Adhesives, plywood and electrical fittings"},

        {"Buna-N", "Elastomer",
         "1,3-butadiene and acrylonitrile",
         "Oil resistant and flexible",
         "Oil seals, hoses and gaskets"},

        {"Buna-S", "Elastomer",
         "1,3-butadiene and styrene",
         "Good abrasion resistance and elasticity",
         "Tyres, footwear and conveyor belts"}
    };

    char input[50];
    int i, found = 0;
    int total = sizeof(p) / sizeof(p[0]);

    printf("POLYMER IDENTIFICATION SYSTEM\n");

    printf("\nAvailable Polymers:\n");

    for (i = 0; i < total; i++)
        printf("%s\n", p[i].name);

    printf("\nEnter polymer name: ");
    scanf(" %49[^\n]", input);

    for (i = 0; input[i] != '\0'; i++)
        input[i] = (char)tolower((unsigned char)input[i]);

    for (i = 0; i < total; i++)
    {
        char temp[30];
        int j;

        strcpy(temp, p[i].name);

        for (j = 0; temp[j] != '\0'; j++)
            temp[j] = (char)tolower((unsigned char)temp[j]);

        if (strcmp(input, temp) == 0)
        {
            printf("\nPolymer: %s\n", p[i].name);
            printf("Classification: %s\n", p[i].type);
            printf("Monomer(s): %s\n", p[i].monomer);
            printf("Properties: %s\n", p[i].properties);
            printf("Engineering Applications: %s\n",
                   p[i].applications);

            found = 1;
            break;
        }
    }

    if (!found)
    {
        if (strcmp(input, "pla") == 0 ||
            strcmp(input, "phb") == 0 ||
            strcmp(input, "biodegradable") == 0)
        {
            printf("\nBiodegradable Polymer Identified.\n");

            if (strcmp(input, "pla") == 0)
            {
                printf("Name: Polylactic Acid (PLA)\n");
                printf("Monomer: Lactic acid\n");
                printf("Properties: Biodegradable and compostable "
                       "under suitable conditions.\n");
                printf("Applications: Packaging and disposable products.\n");
            }
            else if (strcmp(input, "phb") == 0)
            {
                printf("Name: Polyhydroxybutyrate (PHB)\n");
                printf("Monomer: 3-hydroxybutyrate\n");
                printf("Properties: Biodegradable and biocompatible.\n");
                printf("Applications: Packaging and medical products.\n");
            }
            else
            {
                printf("Examples: PLA and PHB.\n");
            }

            found = 1;
        }
    }

    if (!found)
        printf("\nPolymer not found in the database.\n");

    return 0;
}