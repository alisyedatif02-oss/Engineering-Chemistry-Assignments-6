#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    const double c = 2.99792458e8; // speed of light in m/s
    double wavelengthMicrometre;
    cout << "WAVELENGTH TO FREQUENCY AND WAVENUMBER CONVERTER\n";
    cout << "Enter wavelength in micrometres (um): ";
    cin >> wavelengthMicrometre;

    if (wavelengthMicrometre <= 0) {
        cout << "Wavelength must be greater than zero.\n";
        return 1;
    }

    double wavelengthMetre = wavelengthMicrometre * 1e-6;
    double wavelengthCm = wavelengthMicrometre * 1e-4;
    double frequency = c / wavelengthMetre;
    double wavenumber = 1.0 / wavelengthCm;

    cout << scientific << setprecision(6);
    cout << "Frequency = " << frequency << " Hz\n";
    cout << fixed << setprecision(2);
    cout << "Wavenumber = " << wavenumber << " cm^-1\n";
    return 0;
}
