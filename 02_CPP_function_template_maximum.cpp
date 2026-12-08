
#include <iostream>
using namespace std;

// Function template
template <class T>
T maximum(T a, T b)
{
    if (a > b)
        return a;
    else
        return b;
}

int main()
{
    cout << "Maximum integer = " << maximum(10, 20) << endl;

    cout << "Maximum float = " << maximum(5.5f, 2.3f) << endl;

    cout << "Maximum character = " << maximum('A', 'Z') << endl;

    return 0;
}
