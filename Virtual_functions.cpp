#include<bits/stdc++.h>
using namespace std;
class Animal{
    public:
        virtual void sounds()
        {
            cout<<"Animal makes sounds"<<endl;
        }
        ~Animal()
        {
            cout<<"Animal destructor is called."<<endl;
        }
};
class Dog:public Animal{
    public:
        void sounds() override
        {
            cout<<"Dog barks..."<<endl;
        }
};
class Cat:public Animal{
    public:
        void sounds() override
        {
            cout<<"Cat meows...."<<endl;
        }
};
int main()
{
    Animal* a;
    Dog d;
    Cat c;
    a=&d;
    a->sounds();
    a=&c;
    a->sounds();

}