#include<bits/stdc++.h>
using namespace std;
class Shape{
    public:
    virtual float area()=0;
    virtual ~Shape() {}
};
class Rectangle:public Shape{
    private:
        float length;
        float width;
    public:
    Rectangle(int l,int w)
    {
        length=l;
        width=w;
    }
    float area() override{
        return length*width;
    }
};
class Circle:public Shape{
    private :
        float j;
    public:
        Circle(int k)
        {
            j=k;
        }
    float area() override{
        return 3.14*j*j;
    }
};
class Triangle:public Shape{
    private:
    float b;
    float h;
    public:
    Triangle(int a,int c)
    {
        b=a;
        h=c;
    }
    float area() override{
        return 0.5*b*h;
    }
};
int main()
{
    Shape* s;

    Circle c(5);s=&c;cout<<c.area();
    Rectangle r(15,10); s=&r;cout<<r.area();
    Triangle t(5,17); s=&t; cout<<t.area();
    
   
   
    
    
   
}