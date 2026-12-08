#include <iostream>
using namespace std;

class Distance
{
    protected: int feet; float inches;
    public: 
    Distance(int f, float i):feet(f),inches(i){}

    void show_dist(void) const
    {
        cout <<feet << "\'-" << inches <<'\"';
    }
        void display(void)
    {
        cout <<feet << "\'-" << inches <<'\"';
    }

};

int main(void)
{
    const Distance football(300,0);// Constant obj
    Distance f1(300,0);
    cout << "football = ";
    football.show_dist();cout << endl;
    cout << "f1 =";f1.display();
    cout << endl;
    return 0; 

}