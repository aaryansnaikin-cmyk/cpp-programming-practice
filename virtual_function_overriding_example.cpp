#include<iostream>
using namespace std;
class Animal
{
    public :
    virtual void sound()
    {
        cout<< " Animal makes sounds "<<endl;
    }
};
class Dog : public Animal
{
    public :
    void sound() override
    {
        cout << " dog barks "<<endl;
    }
};
class Cat : public Animal
{
    public :
    void sound() override
    {
        cout << " cat meaows "<<endl; 
    }
};
int main()
{
    Animal *ptr;
    Animal a;
    Dog d;
    Cat c;
    ptr = &a;
    ptr->sound();
    ptr = &d;
    ptr->sound();
    ptr = &c;
    ptr->sound();
    return 0;
}
