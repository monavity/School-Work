#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

int main() {

    string employed;
    string recentGrad;

    cout << "Are you employed? (Y/N): ";
    cin >> employed;    
    if (employed == "Y" || employed == "y") {
        cout << "Are you a recent graduate? (Y/N): ";
        cin >> recentGrad;
        if (recentGrad == "Y" || recentGrad == "y") {
            cout << "You qualify for the special interest rate.";
        } else {
            cout << "You must have graduated from college in the past two years to qualify.";
    }
    } else {
        cout << "You must be employed to qualify.";
    }
}