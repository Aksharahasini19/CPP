#include<bits/stdc++.h>
using namespace std;
template <class T1,class T2>
class Pair{
    private:
    T1 x;
    T2 y;
    public:
    Pair(T1 f,T2 s):x(f),y(s) {}
    void show()
    {
        cout<<"The first values is : "<<x<<" and the second value is: "<<y<<endl;
    }
};
int main()
{
    Pair<int,int> p1(551,311);
    Pair<string,int> p2("Santhosh",19);
    Pair<int,char> p3(15,'a');
    p1.show();
    p2.show();
    p3.show();
}
