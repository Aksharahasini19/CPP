#include<bits/stdc++.h>
using namespace std;
class Animal{
    public:
    void eat()
    {
        cout<<"Eating......"<<endl;
    }
};
class Dog:public Animal{
    public:
    void barks()
    {
        cout<<"Barking......."<<endl;
    }
};
class Flyer{
    public:
    void flying()
    {
        cout<<"Flying......"<<endl;
    }
};
class Bat:public Animal,public Flyer{
    public:
    void usonic()
    {
        cout<<"Usoner......"<<endl;
    }
};
class Puppy:public Dog{
    public:
    void weep()
    {
        cout<<"Weepping......"<<endl;
    }
};
class Cat:public Animal{
    public:
    void meow()
    {
        cout<<"Meow....."<<endl;
    }
};
class Cow:public Animal{
    public:
    void moo()
    {
        cout<<"Mooing....."<<endl;
    }
};
class Vehicle{
    public:
    void start()
    {
        cout<<"Engine Starting....."<<endl;
    }
};
class Car:public Vehicle{
    public:
    void drive()
    {
        cout<<"You can drive....."<<endl;
    }
};
class Plane:public Vehicle{
    public:
        void fly()
        {
            cout<<"Plane is flying....."<<endl;
        }
};
class Flyingcar:public Vehicle{
    public:
    void transform()
    {
        cout<<"Transforming......."<<endl;
    }
};
int main()
{
    cout<<"single Ineheritance\n";
    Dog d;
    d.eat();
    d.barks();
    cout<<"Multiple Inheritance\n";
    Bat b;
    b.eat();
    b.flying();
    b.usonic();
    cout<<"Multie-level inheritance\n";
    Puppy p;
    p.eat();
    p.barks();
    p.weep();
    cout<<"Hirarchical Inheritance\n";
    Cat c;
    c.eat();
    c.meow();
    Cow co;
    co.eat();
    co.moo();
    cout<<"Hybrid Inheritance\n";
    Car f;
    f.start();
    f.drive();
    Plane k;
    k.start();
    k.fly();
}
