#include <iostream>
using namespace std;

// use of copy constructor
class Distance
{
    protected: int feet; float inches;
    public:
    Distance(): feet(0), inches(0.0){}
    Distance(int f, float i): feet(f), inches(i){}

    void get_dist()
    {
        cout << "Enter Distance in feet: ";cin >> feet;
        cout << "Enter Distance in inches: ";cin >> inches;
    }
    void display()
    {
        cout << feet << " feet " << inches <<" inches" <<endl;
    }
    Distance add_dist(Distance d);
};

Distance Distance :: add_dist(Distance d)
{
   float i = d.inches + inches;
   while(i >= 12)
   {
    i -= 12;
    feet++;
   }
   int f = d.feet + feet;
   return Distance(f,i);
};
int main()
{
    Distance d1,d3, d2(12, 4.24);
    d1.get_dist();
    cout << "---------------------"<<endl;
    cout << "d1: ";d1.display();
    cout <<"d2: ";d2.display();
    d3 = d2.add_dist(d1);
    cout <<"total distance: ";d3.display();
    Distance d4(d3);//copy constructor
    /*code for copying predefined in the compiler*/
    cout <<"d4: ";d4.display();
    cout << "---------------------"<<endl;
}