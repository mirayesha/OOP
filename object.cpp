#include <iostream>
using namespace std;
// objects as functions arguments

class Distance 
{
    private: unsigned int feet;
             float inches;
    public:
    Distance(): feet(0),inches(0){}
    Distance(unsigned int f,float i): feet(f), inches(i){}

    void get_dist(void)
    {
        cout << "Enter feet: " ;
        cin >> feet;
        cout << "Enter inches: ";
        cin >> inches;

        if(inches >= 12)
        {
            inches-= 12;
            feet++;
        }
    }
    void display(void)
    {
        cout <<feet << " feet " << inches << " inches" << endl;
    } 

    void add (Distance, Distance);
};
void Distance ::add(Distance d1, Distance d2)
{
    inches = d1.inches + d2.inches;
    feet = 0;
    if (inches >= 12)
    {
        inches -=12;
        feet++;
    }
    feet += d1.feet + d2.feet;
}

int main(void)
{
    Distance d1;
    Distance d2(11,6.25);
    d1.get_dist();

    cout <<"Distance 1: "; d1.display();
    cout <<"Distance 2: ";d2.display();

    d1.add(d1, d2);
    cout << "Total distance = ";d1.display();
}