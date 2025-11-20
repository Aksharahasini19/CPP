#include<bits/stdc++.h>
using namespace std;
class Base{
    public:
        Base()
            {
                cout<<"Base funtion is constructed......"<<endl;
            }
        ~Base()
        {
            cout<<"Base function is destructed...."<<endl;
        }
};
class Derived : public Base{
    public:
        Derived()
        {
            cout<<"derived function is constructed..."<<endl;
        }
        ~Derived()
        {
            cout<<"derived function is destructed..."<<endl;
        }
};
int main()
{
    cout<<"Process is starting"<<endl;
    Derived d;
    cout<<"Process is coming out"<<endl;
    
}