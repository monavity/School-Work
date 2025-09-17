#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

int main() {

    double amountSpent;
    bool loyaltyMember;

    cout << "Enter the purchase amount : $";
    cin >> amountSpent;
    cout << "Are you a loyalty member (1 for Yes, 0 for No) : ";
    cin >> loyaltyMember;

    if (loyaltyMember) {
        if (amountSpent >= 100 && amountSpent < 200) {
            cout << "Your discount is 20%." << endl;
            cout << fixed << setprecision(1);
            cout << "Your discount amount is : $" << (amountSpent * 0.20) << endl;
            cout << "Your final total after discount is : $" << (amountSpent - (amountSpent * 0.20)) << endl;

        } else if (amountSpent >= 200) {
            cout << "Your discount is 25%." << endl;
            cout << fixed << setprecision(1);
            cout << "Your discount amount is : $" << (amountSpent * 0.25) << endl;
            cout << "Your final total after discount is : $" << (amountSpent - (amountSpent * 0.25)) << endl;

        } else if (amountSpent < 100 && amountSpent >= 0) {
            cout << "Your discount is 10%." << endl;
            cout << fixed << setprecision(1);
            cout << "Your discount amount is : $" << (amountSpent * 0.10) << endl;
            cout << "Your final total after discount is : $" << (amountSpent - (amountSpent * 0.10)) << endl;

        } else {
            cout << "Invalid value." << endl;
        }

    } else {
        if (amountSpent >= 100 && amountSpent < 200) {
            cout << "Your discount is 10%." << endl;
            cout << fixed << setprecision(1);
            cout << "Your discount amount is : $" << (amountSpent * 0.10) << endl;
            cout << "Your final total after discount is : $" << (amountSpent - (amountSpent * 0.10)) << endl;

        } else if (amountSpent >= 200) {
            cout << "Your discount is 15%." << endl;
            cout << fixed << setprecision(1);
            cout << "Your discount amount is : $" << (amountSpent * 0.15) << endl;
            cout << "Your final total after discount is : $" << (amountSpent - (amountSpent * 0.15)) << endl;

        } else if (amountSpent < 100 && amountSpent >= 0) {
            cout << "You are not eligible for a discount." << endl;
            cout << "Your final total is : $" << amountSpent << endl;

        } else {
            cout << "Invalid value." << endl;
        }
    }

}