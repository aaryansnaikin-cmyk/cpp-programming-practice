#include <iostream>
using namespace std;

class Base
{
public:
    virtual void display()
    {
        cout << "Base class function" << endl;
    }
};

class Derived : public Base
{
public:
    void display()
    {
        cout << "Derived class function" << endl;
    }
};

int main()
{
    Base *ptr;

    Derived d;

    ptr = &d;

    ptr->display();

    return 0;
}
