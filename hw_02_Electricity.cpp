#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    // variables int for the power and amounts and double for the hours and price
    int lightBulbs;
    double avgLightHour;
    int acPower;
    double avgPowerHour;
    int fans;
    double avgFansHour;
    double electricityPrice;

    cout << "# of light bulbs: ";
    cin >> lightBulbs;
    cout << "Average # of hours each bulb is ON in a day: ";
    cin >> avgLightHour;
    cout << "AC unit's power: ";
    cin >> acPower;
    cout << "Typical # of hours AC unit is ON in a day: ";
    cin >> avgPowerHour;
    cout << "# of FANs: ";
    cin >> fans;
    cout << "Average # of hours each Fan is ON in a day: ";
    cin >> avgFansHour;
    cout << "Per-unit price of electricity: ";
    cin >> electricityPrice;

    // variables that are gonna stay as contstants
    const int days = 30;
    const double bulbWatt = 60;
    const double fanWatt = 40;

    // Monthly usage of the variables
    double bulbUsage = lightBulbs * bulbWatt * avgLightHour * days / 1000;
    double acUsage = acPower * avgPowerHour * days / 1000;
    double fanUsage = fans * fanWatt * avgFansHour * days / 1000;

    double totalUsage = bulbUsage + acUsage + fanUsage;

    // Percentages of the varuables
    double bulbPercent = (bulbUsage / totalUsage) * 100;
    double acPercent = (acUsage / totalUsage) * 100;
    double fanPercent = (fanUsage / totalUsage) * 100;

    // Bill calculation
    double bill = totalUsage * (electricityPrice / 100);

    
    cout << "Total electricity usage: " << fixed << setprecision(0) << totalUsage << " kWh" << endl;
    cout << "Bulbs: " << fixed << setprecision(1) << bulbPercent << "% " << setw(3) << " AC: " << acPercent << "% "<< setw(3) << " FANs: " << fanPercent << "%" << endl;
    cout << "Electricity bill for the month: $  " << fixed << setprecision(2) << bill << endl;


}
