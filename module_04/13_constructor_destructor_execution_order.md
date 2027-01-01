#include <iostream>
using namespace std;

class Demo {
    int id;

public:
    Demo(int x) {
        id = x;
        cout << "Constructor: " << id << endl;
    }

    ~Demo() {
        cout << "Destructor: " << id << endl;
    }
};

// Global objects
Demo g1(1);
Demo g2(2);

int main() {

    cout << "Inside main()" << endl;

    // Local objects
    Demo l1(3);
    Demo l2(4);

    cout << "Inside block" << endl;

    {
        Demo l3(5);
        Demo l4(6);

        cout << "Inside inner block" << endl;
    }

    cout << "Back to main()" << endl;

    return 0;
}
