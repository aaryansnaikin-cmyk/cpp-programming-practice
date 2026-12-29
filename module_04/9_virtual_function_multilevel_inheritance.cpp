#include <iostream>
using namespace std;

class Animal
{
public:
    virtual void sound()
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

class Puppy : public Dog
{
public:
    void sound()
    {
        cout << "Puppy makes a small bark" << endl;
    }
};

int main()
{
    Animal *ptr;

    Animal a;
    Dog d;
    Puppy p;

    ptr = &a;
    ptr->sound();

    ptr = &d;
    ptr->sound();

    ptr = &p;
    ptr->sound();

    return 0;
}
