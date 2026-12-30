#include <iostream>
using namespace std;

// Abstract base class
class Shape
{
public:
    virtual void area() = 0;
};

// Derived class without implementing area()
class Circle : public Shape
{
};

// Derived class implementing area()
class Rectangle : public Shape
{
public:
    void area()
    {
        cout << "Area of Rectangle = 20" << endl;
    }
};

int main()
{
    // Shape s;       // Error: Abstract class

    // Circle c;      // Error: Circle is also abstract

    Rectangle r;      // Valid object

    r.area();

    return 0;
}
