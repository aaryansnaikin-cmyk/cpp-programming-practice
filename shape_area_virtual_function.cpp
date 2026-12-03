#include<iostream>
using namespace std;
class Shape
{
    public :
    virtual void area()
    {
        cout<< "Area of shape : " <<endl;  
    }
};
class Circle : public Shape
{
    float r;
    public :
    void area()
    {
        cout<< " Enter a radius of circle : " <<endl; 
        cin>>r;
        cout<< " Area of a circle : " <<3.14*r*r<<endl;
    }
};
class Rectangle : public Shape
{
    float l,w;
    public :
    void area()
    {
        cout<< " Enter length and width of rectangle : "<<endl;
        cin>>l>>w;
        cout<< "Area of rectangle : "<<l*w<<endl;
    }
};
int main()
{
Shape *s;
Circle c;
Rectangle r;
s = &c;
s->area();
s = &r;
s->area();
return 0;
}
