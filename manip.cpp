#include <iostream>
#include <iomanip>
// use of setwidth function using iomaip preprocessing directive
using namespace std;

int main()
{
    for(int i = 1; i < 11; i++)
    {
        cout << setw(4) << i << "  " << setw(4) << i*i*i <<endl;
    }
}