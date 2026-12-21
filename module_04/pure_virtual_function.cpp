
#include <iostream>
using namespace std;

class Base
{
public:
    virtual void display() = 0;
};

class Derived : public Base
{
public:
    void display() override
    {
        cout << "Pure virtual function implemented in Derived class" << endl;
    }
};

int main()
{
    Derived d;

    Base *ptr;

    ptr = &d;
    ptr->display();

    return 0;
}
