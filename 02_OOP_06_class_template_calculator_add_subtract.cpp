
#include <iostream>
using namespace std;

// Class template
template <class T>
class Calculator
{
    T a, b;

public:
    Calculator(T x, T y)
    {
        a = x;
        b = y;
    }

    void add()
    {
        cout << "Addition = " << a + b << endl;
    }

    void subtract()
    {
        cout << "Subtraction = " << a - b << endl;
    }
};

int main()
{
    // Integer calculator
    Calculator<int> obj1(20, 10);

    cout << "Integer Calculator" << endl;
    obj1.add();
    obj1.subtract();

    // Float calculator
    Calculator<float> obj2(15.5f, 5.5f);

    cout << "\nFloat Calculator" << endl;
    obj2.add();
    obj2.subtract();

    // Double calculator
    Calculator<double> obj3(25.75, 10.25);

    cout << "\nDouble Calculator" << endl;
    obj3.add();
    obj3.subtract();

    return 0;
}
