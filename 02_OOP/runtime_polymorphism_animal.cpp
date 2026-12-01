#include <iostream>
using namespace std;

class Animal {
public:
    virtual void sound() {
        cout << "Animal makes a sound" << endl;
    }
};

class Dog : public Animal {
public:
    void sound() override {
        cout << "Dog barks" << endl;
    }
};

class Cat : public Animal {
public:
    void sound() override {
        cout << "Cat meows" << endl;
    }
};

class Cow : public Animal {
public:
    void sound() override {
        cout << "Cow moos" << endl;
    }
};

int main() {
    Animal *ptr;

    Dog d;
    Cat c;
    Cow w;

    ptr = &d;
    ptr->sound();

    ptr = &c;
    ptr->sound();

    ptr = &w;
    ptr->sound();

    return 0;
}
