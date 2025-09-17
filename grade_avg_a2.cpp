#include <iostream>
using namespace std;

int main () {

    int grade1, grade2, grade3;
    
    cout << "Enter your 3 grades separated by spaces: ";
    cin >> grade1 >> grade2 >> grade3;

    double average = (grade1 + grade2 + grade3) / 3.0;

    if (average >= 95) {

        cout << "Congratulaions! You have an avarage of " << average << "!" << endl;

    } else {

        cout << "Your average is " << average << ". Do better next time." << endl;

    }
}