
#include <iostream>
using namespace std;

// Abstract base class
class Employee
{
    public:
    virtual void calculateSalary() = 0;
};

// Derived class 1
class Manager : public Employee
{
    public:
    void calculateSalary() override
    {
        cout << "Manager Salary = 50000" << endl;
    }
};

// Derived class 2
class Developer : public Employee
{
    public:
    void calculateSalary() override
    {
        cout << "Developer Salary = 35000" << endl;
    }
};

int main()
{
    Employee *ptr;

    Manager m;
    Developer d;

    ptr = &m;
    ptr->calculateSalary();

    ptr = &d;
    ptr->calculateSalary();

    return 0;
}
