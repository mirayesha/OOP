#include <iostream>
using namespace std;
#include <process.h> //for exit

//overloaded subscript([]) operator

const int LIMIT = 10;
class Safearray
{
    private: int arr[LIMIT];
    public:
    int& operator [] (int n) //return by reference
    {
        if(n < 0 || n > LIMIT)
        {
            cout <<"Memory out of bounds!"; exit(1);
        }
        return arr[n];
    }
};

int main()
{
    Safearray s1;

    for(int i = 0; i < LIMIT; i++)//insert elements
    {
        s1[i] = i*10;
    }

    for(int i = 0; i <LIMIT; i++)
    {
        int temp = s1[i];
        cout << temp <<" ";
    }
    return 0;
}