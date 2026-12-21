#include <iostream>
using namespace std;
//conversion from pre-defined to user defined and vice-versa
class Distance
{
    protected:
    const float MTF;        //meters to feet
    int feet;
    float inches;
    public:
    Distance(): feet(0), inches(0.0),MTF(3.28F){}

    Distance(float m): MTF(3.28) //meter to feet(pre to user defined): constructor used
    {
        float fltoft = MTF  * m;
        feet = int(fltoft);
        inches = (fltoft - feet) * 12;
    }
    Distance(int f, float i): feet(f), inches(i), MTF(3.28F){}

    void getDist()
    {
        cout <<"\nEnter feet: "; cin >> feet;
        cout <<"\nEnter inches: "; cin >> inches;
    }

    void showDist()
    {
        cout << feet <<"\'-" <<inches <<'\"';
    }
    operator float() const //routine//no return type
    {
        float ft = inches/12;
        ft += static_cast<float>(feet);
        return ft/MTF;
    }
};
int main()
{
    float mtrs;
    Distance d1 = 2.35F;
    cout << "\nd1= " ; d1.showDist();
    mtrs = static_cast<float>(d1);
    cout <<"\nd1 = "  <<mtrs << " meters";
    Distance d2(5, 10.25);
    mtrs = d2;
    cout << "\nd2 = " << mtrs <<" meters";
    return 0;
}