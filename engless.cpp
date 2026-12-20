#include <iostream>
//overloaded == operator to compare strings

using namespace std;
#include <stdlib.h>
#include <string.h>

class String
{
    private: 
    enum {size = 20};
    char str[size];

    public:
    String()
    {
        strcpy(str, "" );
    }
    String(const char s[])
    {
        strcpy(str, s);
    }

    void display()const
    {
        cout << str;
    }
    bool operator == (String s) const;
};
bool String :: operator == (String s) const
{
    return (strcmp(str, s.str)== 0)? true: false;
}

int main()
{
    String s1 = "Merry";
    String s2 = "\nHello";
    s1.display();
    s2.display();
    if(s1 == s2)
    {
        cout << "\nEqual";
    }else
    {
        cout << "\nUnequal";
    }
}