#include <iostream>
#include <iomanip>
#include <string>
#include <cmath>
using namespace std;

int main() {

    int bagels;
    int coffees;
    double bagelPrice = 1.99;
    double coffeePrice = 1.20;


    cout << "Welcome! How many bagels would you like to order? ";
    cin >> bagels;
    cout << "And how many coffees would you like to order? ";
    cin >> coffees;

    double subtotal = (bagels * bagelPrice) + (coffees * coffeePrice);
    double tax = subtotal * 0.0825;
    double total = subtotal + tax;
    
    cout << setprecision(2) << fixed;
    cout << fixed << setw(3) << "Here is your receipt: "  << endl;
    cout << setw(20) << "Welcome to THE Bagel Store" << endl;
    cout << setw(5) << "Product " << setw(10) << "Price" << setw(10) << " Quantity" << setw(10) <<  "Cost" << endl;
    cout << setw(5) << "Bagel" << setw(13) << bagelPrice << setw(10) << bagels << setw(10) << (bagelPrice * bagels) << endl;
    cout << setw(5) << "Coffee" << setw(12) << coffeePrice << setw(10) << coffees << setw(10) << (coffeePrice * coffees) << endl;
    cout << setw(30) << "Subtotal: " << setw(8) << subtotal << endl;
    cout << setw(30) << "Tax: " << setw(8) << tax << endl;
    cout << setw(30) << "Total: " << setw(8) << total << endl;
}
