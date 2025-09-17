#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

int main () {

    int temperature;

    cout << "What is the temperature? ";
    cin >> temperature;
    if (temperature <= 40) {   
        cout << "It's cold. You should grab a coat, winter hat, and gloves.";
    } else if (temperature >= 41 && temperature <= 65) {
        cout << "Get a light jacket, it's chilly.";
    } else if (temperature >= 66 && temperature <= 75) {
        cout << "The weather is nice, a long sleeve outfit should be good.";
    } else if (temperature > 75) {
        cout << "It's hot, put on sunscreen and wear a summer hat.";
    }

    else {
        cout << "Invalid input.";
    }

}