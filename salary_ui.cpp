#include <iostream>
using namespace std;

int main ()
{
    
    int numHours; 
    double payPerHour;

    cout << "Enter number of hours worked: ";
    cin >> numHours;
    cout << "Enter hourly pay rate: ";
    cin >> payPerHour;
    cout << "You salary is $" << (numHours * payPerHour) << ".";
    

}