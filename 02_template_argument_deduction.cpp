
#include <iostream>
using namespace std;

// Generic function
template <class T>
void display(T value)
{
    cout << "Value = " << value << endl;
}

int main()
{
    display(10);       // T is deduced as int
    display(12.5f);    // T is deduced as float
    display(25.75);    // T is deduced as double
    display('A');      // T is deduced as char

    return 0;
}
