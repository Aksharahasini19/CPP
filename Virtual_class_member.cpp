#include <bits/stdc++.h>
using namespace std;
#define ll long long
class Engine{
    public:
     void start()
    {
        cout<<"Engine started\n";
    }
};
class Machine {
    public:
     Machine()
    {
        cout<<"Machine is Constructed\n";
    }
};
class Car: virtual public Machine{
    public:
     Car()
    {
        cout<<"Car constructed\n";
    }
};
class Bus :public Machine{
    public:
     Bus()
    {
        cout<<"Bus is constructed\n";
    }
};
class Vehicle:public Car,public Bus{
    Engine engine;
    public:
    Vehicle()
    {cout<<"vehicle constructed\n";}
    void display()
    {
        cout<<"the address of the car is "<<this<<endl;
    }void start(){
        engine.start();
    }

};
int main(){
    // your code goes here
    Vehicle v;
    v.start();
    v.display();
    Vehicle* p=&v;
    p->start();
    p->display();
    return 0;
}