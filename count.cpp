#include <iostream>

using namespace std;
// Demonstration of overloading unary operators and using nameless objects
class Counter
{
    private: unsigned int count;

    public:
    Counter(): count(0)
    {}
    Counter(int c): count(c){}
     
    unsigned int get_count()
    {
        return count;
    }
    
    Counter operator ++ ()/* no arguments required as member functions can always access data of objects
                       for which they have been called*/
    {
        /*++count;
        Counter temp;
        temp.count = count;
        return temp;*/
        return Counter(++count);
    }
    Counter operator -- (int)// int is used for postfix operators
    {
        return Counter(count--);//namelesss object
    }
};

int main()
{
    Counter c1, c2;

    cout << "\nc1 = " <<c1.get_count();
    cout << "\nc2 = " <<c2.get_count();
    ++c1;
    c2 = c1--;
    cout << "\nc1 = " <<c1.get_count();
    cout << "\nc2 = " <<c2.get_count();    
}