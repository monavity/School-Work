#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main() {

    int items;
    string produceName;
    double price;
    char sign;

    cout << "Enter the number of items: ";
    cin >> items;
    cin.ignore();
    cout << "Enter the name of the item: ";
    getline(cin, produceName);
    cout << "Enter the price of the item: ";
    cin >> price;
    cout << "Enter the currency sign: ";
    cin >> sign;

    cout << fixed;
    cout << "You have bought " << items << " of " << produceName 
         << " at a price of " << sign << (price*items) << "." << endl;

}