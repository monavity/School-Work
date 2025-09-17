#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

int main() {

    int width1, length1, width2, length2;
    int area1, area2;
    
    cout << "Enter the width and length of rectangle 1 (put a space between the two): ";
    cin >> width1 >> length1;
    cout << "Enter the width and length of rectangle 2 (put a space between the two): ";
    cin >> width2 >> length2;

    area1 = width1 * length1;
    area2 = width2 * length2;

    cout << "Rectangle 1 area: " << area1 << endl;
    cout << "Rectangle 2 area: " << area2 << endl;

    if (area1 > area2) {
        cout << "Rectangle 1 has the greater area.";
    } else if (area2 > area1) {
        cout << "Rectangle 2 has the greater area.";
    } else {
        cout << "Both rectangles have the same area.";
    }
}