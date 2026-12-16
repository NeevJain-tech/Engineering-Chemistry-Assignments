#include <stdio.h>

int main()
{
    int Z, electrons, i, j;
    int shell[8][4] = {0};
    int highest = 0, lastBlock = 0, valence = 0;

    int n[] = {1, 2, 2, 3, 3, 4, 3, 4, 5, 4,
               5, 6, 4, 5, 6, 7, 5, 6, 7};

    int l[] = {0, 0, 1, 0, 1, 0, 2, 1, 0, 2,
               1, 0, 3, 2, 1, 0, 3, 2, 1};

    int cap[] = {2, 2, 6, 2, 6, 2, 10, 6, 2, 10,
                 6, 2, 14, 10, 6, 2, 14, 10, 6};

    char *sub[] = {"s", "s", "p", "s", "p", "s", "d",
                   "p", "s", "d", "p", "s", "f", "d",
                   "p", "s", "f", "d", "p"};

    char *symbols[] = {
        "H", "He", "Li", "Be", "B", "C", "N", "O", "F", "Ne",
        "Na", "Mg", "Al", "Si", "P", "S", "Cl", "Ar", "K", "Ca"
    };

    char *configs[] = {
        "1s1", "1s2", "1s2 2s1", "1s2 2s2",
        "1s2 2s2 2p1", "1s2 2s2 2p2",
        "1s2 2s2 2p3", "1s2 2s2 2p4",
        "1s2 2s2 2p5", "1s2 2s2 2p6",
        "1s2 2s2 2p6 3s1", "1s2 2s2 2p6 3s2",
        "1s2 2s2 2p6 3s2 3p1",
        "1s2 2s2 2p6 3s2 3p2",
        "1s2 2s2 2p6 3s2 3p3",
        "1s2 2s2 2p6 3s2 3p4",
        "1s2 2s2 2p6 3s2 3p5",
        "1s2 2s2 2p6 3s2 3p6",
        "1s2 2s2 2p6 3s2 3p6 4s1",
        "1s2 2s2 2p6 3s2 3p6 4s2"
    };

    printf("ELECTRONIC CONFIGURATION CALCULATOR\n");
    printf("Enter atomic number (1-118): ");
    scanf("%d", &Z);

    if (Z < 1 || Z > 118)
    {
        printf("Invalid atomic number!\n");
        return 1;
    }

    electrons = Z;

    for (i = 0; i < 19 && electrons > 0; i++)
    {
        int fill = electrons < cap[i] ? electrons : cap[i];

        shell[n[i]][l[i]] = fill;
        electrons -= fill;
    }

    /* Chromium and Copper exceptions */
    if (Z == 24)
    {
        shell[4][0] = 1;
        shell[3][2] = 5;
    }
    else if (Z == 29)
    {
        shell[4][0] = 1;
        shell[3][2] = 10;
    }

    printf("\nElectronic Configuration: ");

    for (i = 0; i < 19; i++)
    {
        if (shell[n[i]][l[i]] > 0)
        {
            printf("%d%s%d ", n[i], sub[i], shell[n[i]][l[i]]);

            if (n[i] > highest)
                highest = n[i];

            lastBlock = l[i];
        }
    }

    printf("\nPeriod: %d\n", highest);

    if (lastBlock == 0)
        printf("Block: s-block\n");
    else if (lastBlock == 1)
        printf("Block: p-block\n");
    else if (lastBlock == 2)
        printf("Block: d-block\n");
    else
        printf("Block: f-block\n");

    /* Outermost shell electrons */
    for (j = 0; j < 4; j++)
        valence += shell[highest][j];

    printf("Valence Electrons (outermost shell): %d\n", valence);

    if (lastBlock == 2)
        printf("Classification: Transition Element\n");
    else if (lastBlock == 3)
        printf("Classification: Inner-Transition Element\n");
    else
        printf("Classification: Representative Element\n");

    printf("\nFIRST 20 ELEMENTS DATABASE\n");
    printf("Atomic No.  Symbol  Configuration  Valence\n");

    for (i = 0; i < 20; i++)
    {
        int ve;

        if (i == 1 || i == 9 || i == 17)
            ve = 2; /* Helium is 2; Neon and Argon are 8 */
        else if (i == 0)
            ve = 1;
        else if (i == 2 || i == 10 || i == 18)
            ve = 1;
        else if (i == 3 || i == 11 || i == 19)
            ve = 2;
        else
            ve = (i - 1) % 8;

        if (i == 9 || i == 17)
            ve = 8;

        printf("%-12d %-7s %-25s %d\n",
               i + 1, symbols[i], configs[i], ve);
    }

    return 0;
}