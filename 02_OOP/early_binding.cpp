
#include <iostream>
using namespace std;

class Animal
{
    public:
    void sound()
    {
        cout << "Animal makes a sound" << endl;
    }
};

class Dog : public Animal
{
    public:
    void sound()
    {
        cout << "Dog barks" << endl;
    }
};

int main()
{
    Animal *ptr;

    Animal a;
    Dog d;

    ptr = &a;
    ptr->sound();

    ptr = &d;
    ptr->sound();

    return 0;
}
