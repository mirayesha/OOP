#include <iostream>
using namespace std;

int main(void)
{
    float weight, height; int bmi;
    cout << "Enter weight in pounds: ";
    cin >> weight;

    cout << "Enter height in inches: ";
    cin >> height;

    if( weight <= 0 || height <= 0)
    {
        cout << "Invalid input" <<endl;
        return 1;
    }

    bmi = (783 * weight)/ (height * height);

    cout << "BMI is: " << bmi << endl;

    cout << "Weight status: ";
    if(bmi <18.5)
    {
        cout << "Underweight" << endl; 
    } else if ( bmi < 25.0)
    {
        cout << "Normal" << endl;
    } else if ( bmi < 38.0 )
    {
        cout << "Overweight" << endl;
    } else 
    {
        cout << "Obese" << endl;
    }

    return 0;
    
}