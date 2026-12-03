#include <iostream>
#include <iomanip>

using namespace std;

int main() {
    char vehicleClass;
    double fuelMass;
    double oxidiserMass;
    double windSpeed;
    int chamberTemperature;
    bool isRangeClear;

    cout << "Enter Vehicle Class (H/L): ";
    cin >> vehicleClass;

    cout << "Enter Fuel Mass (kg): ";
    cin >> fuelMass;

    cout << "Enter Oxidiser Mass (kg): ";
    cin >> oxidiserMass;

    cout << "Enter Surface Wind Speed (knots): ";
    cin >> windSpeed;

    cout << "Enter Chamber Temperature (C): ";
    cin >> chamberTemperature;

    cout << "Is Range Clear (1/0): ";
    cin >> isRangeClear;

    // 1. Sensor Sanity Check (must happen before division)
    if (fuelMass <= 0.0 || oxidiserMass <= 0.0) {
        cout << "ABORT: Invalid propellant sensor reading.\n";
        return 0;
    }

    // 2. Vehicle Configuration Check (De Morgan's Law: use &&, not ||)
    if (vehicleClass != 'H' && vehicleClass != 'L') {
        cout << "ABORT: Unrecognized vehicle class.\n";
        return 0;
    }

    double totalPropellant = fuelMass + oxidiserMass;
    double ofRatio = oxidiserMass / fuelMass;

    cout << fixed << setprecision(2);
    cout << "\n--- Telemetry Report ---\n";
    cout << "Total Propellant: " << totalPropellant << " kg\n";
    cout << "O/F Mixture Ratio: " << ofRatio << "\n";

    // 3. Range Safety
    if (!isRangeClear) {
        cout << "HOLD: Launch corridor is not clear.\n";
        return 0;
    }

    // 4. Crosswind Limits
    if ((vehicleClass == 'H' && windSpeed > 35.0) || (vehicleClass == 'L' && windSpeed > 20.0)) {
        cout << "HOLD: Surface winds (" << windSpeed << " knots) exceed vehicle limit.\n";
        return 0;
    }

    // 5. Propellant Mixture Ratio
    if (ofRatio < 2.20 || ofRatio > 2.60) {
        cout << "ABORT: Unstable O/F mixture ratio (" << ofRatio << ").\n";
        return 0;
    }

    // 6. Thermal Clearance
    if (chamberTemperature > 3200) {
        cout << "ABORT: Engine chamber critical over-temperature (" << chamberTemperature << " C).\n";
    } else if (chamberTemperature >= 2900) {
        cout << "GO WITH CAUTION: Elevated chamber temperature (" << chamberTemperature << " C).\n";
    } else {
        cout << "ALL SYSTEMS GO: Nominal launch parameters.\n";
    }

    return 0;
}