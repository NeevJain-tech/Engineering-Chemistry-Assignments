#include <stdio.h>

int main()
{
    double wavelength, frequency, wavenumber;
    double speedOfLight = 3.0e8;

    printf("WAVELENGTH TO FREQUENCY CONVERSION\n");

    printf("Enter wavelength in micrometres: ");
    scanf("%lf", &wavelength);

    if (wavelength <= 0)
    {
        printf("Invalid wavelength!\n");
        return 1;
    }

    /* Convert micrometres into metres */
    double wavelengthMetre = wavelength * 1.0e-6;

    /* Calculate frequency */
    frequency = speedOfLight / wavelengthMetre;

    /* Calculate wavenumber in cm^-1 */
    wavenumber = 1.0 / (wavelength * 1.0e-4);

    printf("\nFrequency = %.4e Hz\n", frequency);
    printf("Wavenumber = %.2f cm^-1\n", wavenumber);

    return 0;
}