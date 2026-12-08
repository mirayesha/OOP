#include <iostream>
using namespace std;

//Demonstrate the use of static class variable

class foo
{
    private: static int count;
    public: 
    foo()
    {
        count++;
    }
    int get_count()
    {
        return count;
    }
};
int foo :: count = 0;//definition outside class as memory is allocated only once

int main(void)
{
    foo f1,f2,f3;
    int x = f1.get_count();
    cout << x;
}

