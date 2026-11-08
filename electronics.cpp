#include <iostream>
#include <string>
using namespace std;

string decimalToBinary(int n) {
    if(n == 0) return "0";
    string binary = "";
    while(n > 0) {
        binary = to_string(n % 2) + binary;
        n /= 2;
    }
    return binary;
}

int binaryToDecimal(string binary) {
    int decimal = 0;
    int base = 1;
    for(int i = binary.length()-1; i >= 0; i--) {
        if(binary[i] == '1') decimal += base;
        base *= 2;
    }
    return decimal;
}

int main() {
    int choice;
    cout << "Number System Converter\n";
    cout << "1. Decimal to Binary\n";
    cout << "2. Binary to Decimal\n";
    cout << "Enter choice: ";
    cin >> choice;

    switch(choice) {
        case 1: {
            int decimal;
            cout << "Enter decimal number: ";
            cin >> decimal;
            cout << "Binary: " << decimalToBinary(decimal);
            break;
        }
        case 2: {
            string binary;
            cout << "Enter binary number: ";
            cin >> binary;
            cout << "Decimal: " << binaryToDecimal(binary);
            break;
        }
        default:
            cout << "Invalid choice!";
    }
    
    return 0;
}