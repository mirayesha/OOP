#include <iostream>
using namespace std;

class Rectangle
{
    private: float length, breadth;

    public: Rectangle(float l, float b): length(l), breadth(b){}

    void setdimensions(double l, double b)
    {
        length = l;
        breadth = b;
    }

    float area()
    {
        return length * breadth;
    }
    float perimeter()
    {
        return 2*(length + breadth);
    }
    void show()
    {
        cout << "length: " << length << endl;
        cout << "breadth: " << breadth << endl;
        cout << "area: " << area() << endl;
        cout << "perieter: " << perimeter() <<endl;
    }
};

int main()
{
    float l, b;
    cout << "Enter length of rectangle: ";
    cin >> l;
    cout << "Enter breadth of rectangle: ";
    cin >> b;

    Rectangle rect(l, b);
    rect.show();

    return 0;
}