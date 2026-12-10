
#include <iostream>
using namespace std;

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
        cout << "Addition: " << a + b << endl;
    }

    void subtract()
    {
        cout << "Subtraction: " << a - b << endl;
    }
};

int main()
{
    Calculator<int> c1(10, 5);
    c1.add();
    c1.subtract();

    Calculator<float> c2(5.5, 2.5);
    c2.add();
    c2.subtract();

    return 0;
}
