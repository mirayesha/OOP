#include<iostream>
using namespace std;

float calculateFare(float distance, string type) {
    float rate = (type == "AC") ? 15 : 10;
    return distance * rate;
}

int main() {
    float km; string type;
    cout << "Enter distance (km): ";
    cin >> km;
    cout << "Cab type (AC/NonAC): ";
    cin >> type;
    cout << "Total fare: Rs. " << calculateFare(km, type) << endl;
}