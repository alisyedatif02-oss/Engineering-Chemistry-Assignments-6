# Assignment 6 — Wavelength to Frequency Conversion

## Problem statement
Read wavelength in micrometres and calculate frequency and wavenumber used in IR spectroscopy.

## Formulae and unit conversion
- Frequency: `ν = c / λ`
- Wavenumber: `ν̅ = 1 / λ`
- Speed of light: `c = 2.99792458 × 10^8 m/s`
- Convert wavelength: `λ(m) = λ(µm) × 10^-6`
- Convert wavelength: `λ(cm) = λ(µm) × 10^-4`

The wavenumber is displayed in cm⁻¹.

## Algorithm
1. Read wavelength in micrometres.
2. Reject zero or negative wavelength.
3. Convert wavelength to metres and centimetres.
4. Calculate frequency and wavenumber.
5. Display both results with units.

## Flowchart
```mermaid
flowchart TD
 A([Start]) --> B[/Read wavelength in micrometres/]
 B --> C{Wavelength > 0?}
 C -- No --> D[Display input error]
 C -- Yes --> E[Convert to metres and centimetres]
 E --> F[Calculate frequency and wavenumber]
 F --> G[Display results with units]
 D --> H([End])
 G --> H
```

## Test cases
| Test | Wavelength (µm) | Expected frequency (Hz) | Expected wavenumber (cm⁻¹) |
|---|---:|---:|---:|
| 1 | 1 | 2.997925 × 10^14 | 10000.00 |
| 2 | 2 | 1.498962 × 10^14 | 5000.00 |
| 3 | 10 | 2.997925 × 10^13 | 1000.00 |

## Chemistry concept
Electromagnetic radiation has a frequency inversely proportional to its wavelength. Wavenumber is also the reciprocal of wavelength and is commonly used to express IR absorption positions.

## Conclusion / engineering application
The converter helps interpret IR spectroscopy data by converting wavelength to frequency and wavenumber. These quantities are used to locate and identify molecular vibrational absorptions.
