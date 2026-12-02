#include<iostream>
using namespace std;
class A
{
    public :
    virtual void display()
    {
        cout << " Display Function Of Class A " <<endl;
    }
};
class B :  public A
{
    public :
    void display() override
    {
        cout << " Display Function Of Class B "<<endl;
    }
};
class C : public B
{
    public :
    void display() override
    {
        cout << " Display Function Of Class C " <<endl;
    }
};
int main()
{
    A *ptr;
    A obj1;
    B obj2;
    C obj3;
    ptr = &obj1;
    ptr->display();
    ptr = &obj2;
    ptr->display();
    ptr = &obj3;
    ptr->display();
    return 0;
}
