#include <iostream>
using namespace std;
#include <process.h>

class stacks
{
    protected:
    enum { size = 2};
    int arr[size];
    int top;

    public:
    stacks()
    {
        top = -1;
    }
    void push(int var)
    {
        arr[++top] = var;
    }
    int pop()
    {
        return arr[top--];
    }
};
class stack2 : public stacks
{
    public:
    stack2(): stacks(){}
    void push(int var)
    {
        if(top >= size - 1)
        {
            cout <<"\nstack full"; exit(1);
        }
        stacks :: push(var);
    }
    int pop()
    {
        if( top < 0)
        {
            cout <<"\nstack is empty"; exit(1);
        }
        return stacks :: pop();
    }
};

int main()
{
    stack2 s1;
    s1.push(2);
    s1.push(22);
    cout << s1.pop();
    s1.push(3);
    s1.push(34);
}