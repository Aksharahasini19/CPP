#include<bits/stdc++.h>
using namespace std;
class Base{
public:
    int data;
    void display()
    {
        cout<<"Parent is called\n";
    }

};
class Derived:public Base{
    public:
    void show()
    {
        cout<<"Child is called\n"
;    }


};
int main()
{
    Derived obj;
    obj.data=196;
    obj.display();
    obj.show();
}


