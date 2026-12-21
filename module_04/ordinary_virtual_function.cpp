
#include <iostream>
using namespace std;

class Base
{
public:
    virtual void display()
    {
        cout << "Ordinary virtual function in Base class" << endl;
    }
};

class Derived : public Base
{
public:
    void display() override
    {
        cout << "Overridden function in Derived class" << endl;
    }
};

int main()
{
    Base b;
    Derived d;

    Base *ptr;

    ptr = &b;
    ptr->display();

    ptr = &d;
    ptr->display();

    return 0;
}
