#include <iostream>

using namespace std;

class Counter
{
    private: int count;
    public: Counter(): count(0)
    {cout << "Constructor" << endl;}

    void increment()
    {
        count++;
    }
    void display()
    {
        printf("%d",count);
    }
};

int main(void)
{
    Counter p;
    p.increment();
    p.increment();
    p.increment();
    p.increment();
    p.display();
}