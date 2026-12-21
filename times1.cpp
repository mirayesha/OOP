#include <iostream>

using namespace std;
#include <string.h>

class Time
{
    protected: int hrs; int min, MTH;
    public:
    Time(): hrs(0), min(0), MTH(60){}
    Time(int h, int m): hrs(h), min(m), MTH(60){}

    Time(int m): MTH(60)
    {
        hrs = m / MTH;
        min = m % MTH; 
    }
        void show()
    {
        cout << hrs <<" hours " << min << " min" << endl;
    }
    operator int()
    {
        int m = hrs * 60;
        m += min;
        return m;
    }
};
int main()
{
    Time t1(2400);
    cout << "\ntime is "; t1.show();
    int m = t1;
    cout << "\ntime is "<< m <<" minutes";
}