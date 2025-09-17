#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

int main() {

    float circleArea, rectangleArea, triangleArea;
    int choice;
    int radius, width, length, base, height;

    cout << "1. Calculate AREA of CIRCLE" << endl;
    cout << "2. Calculate AREA of RECTANGLE" << endl;
    cout << "3. Calculate AREA of TRIANGLE" << endl;
    cout << "4. Quit" << endl;
    cout << "Choose <1-4> from the menu: ";
    cin >> choice;

    switch (choice) {
        case 1:
            cout << "Enter radius : ";
            cin >> radius;
            circleArea = 3.14 * radius * radius;
            cout << "Area of circle : " << circleArea << " square units" << endl;
            break;
        case 2:
            cout << "Enter length: ";
            cin >> length;
            cout << "Enter width: ";
            cin >> width;
            rectangleArea = length * width;
            cout << "Area of rectangle : " << rectangleArea << " square units" << endl;
            break;
        case 3:
            cout << "Enter base : ";
            cin >> base;
            cout << "Enter height : ";
            cin >> height;
            triangleArea = 0.5 * base * height;
            cout << "Area of triangle : " << triangleArea << " square units" << endl;
            break;
        case 4:
            cout << "Have a good day !" << endl;
            break;
        default:
            cout << "Invalid choice. Enter <1-4>." << endl;
            break;
    }

}