#include <iostream>
using namespace std;

int main () {

    int sisterAge;
    cout << "Enter your sister's age: ";
    cin >> sisterAge;

    if (sisterAge % 5 == 0 && sisterAge <= 106 && sisterAge >= 1) {
        cout << "Your sister will have a birthday party!" << endl;
    } else {
        cout << "She will not have a birthday party yet." << endl;
    }
}