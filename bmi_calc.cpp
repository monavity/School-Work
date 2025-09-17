#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    
    double weight, height, bmi;

    cout << "Enter your weight: ";
    cin >> weight;
    cout << "Enter your height: ";
    cin >> height;  

    bmi = (weight / (height * height)) * 703;

    cout << fixed << setprecision(2);

    if (bmi < 0 || height <=0) {
        cout << "Invalid input." << endl;
        
    } else if (bmi <= 18.5) {
        cout << "Your BMI is " << bmi << ". You are underweight." << endl;

    } else if (bmi < 25) {
        cout << "Your BMI is " << bmi << ". You are in optimal weight." << endl;

    } else {
        cout << "Your BMI is " << bmi << ". You are overweight." << endl;

    }
}