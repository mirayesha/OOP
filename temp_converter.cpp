#include <iostream>
using namespace std;

int main() {
    float temp;
    char unit;

    cout << "Enter temperature with unit: ";
    cin >> temp >> unit;

    if (unit == 'C' || unit == 'c')
        cout << "Fahrenheit: " << (temp * 9/5) + 32 << " F\n";
    else if (unit == 'F' || unit == 'f')
        cout << "Celsius: " << (temp - 32) * 5/9 << " C\n";
    else
        cout << "Invalid unit.\n";

    return 0;
}
