#include <iostream>

using namespace std;

//Demonstrate overloading of Arithmetic(binary) operator

class Distance
{
    private: int feet;
             float inches;
    public:
    Distance(): feet(0), inches(0.0){}
    Distance(int f, float i): feet(f), inches(i){}

    void getDist()
    {
        cout << "\nEnter feet: "; cin >> feet;
        cout << "\nEnter inches: "; cin >> inches; 
    }
    void showDist()
    {
        cout << feet <<"\'-" << inches <<'\"';
    }

    Distance operator + (Distance) const;
    bool operator < (Distance) const;
};
Distance Distance :: operator +(Distance d2) const
{
    int f = feet + d2.feet;
    float i = inches + d2.inches;
    if(i >= 12.0)
    {
        i -= 12.0;
        f++;
    }
    return Distance (f, i);
}

bool Distance :: operator < (Distance d2) const
{
    float f1 = feet + inches/12;
    float f2 = d2.feet + d2.inches/12;
    return (f1 < f2) ? true : false;
}

int main()
{
    Distance d1, d4, d3;
    d1.getDist();
    Distance d2(11, 6.25);
    d3 = d1 + d2;
    d4 = d1 + d2 + d3;

    cout << "\nd1 = "; d1.showDist();
    cout << "\nd2 = "; d2.showDist();
    cout << "\nd3 = "; d3.showDist();
    cout << "\nd4 = "; d4.showDist();

    if (d1 < d2)
    {
        cout << "\nd2 is greater";
    }
    else
    {
        cout << "\nd2 is smaller";
    }

}