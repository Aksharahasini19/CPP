#include<bits/stdc++.h>
using namespace std;
inline int sq(int a)
{
    return a*a;
}
int add(int a,int b)
{
    return a+b;
}
int add(int a,int b,int c)
{
    return a+b+c;
}
float add(float k,float j)
{
    return k+j;
}
int main()
{
    int a;
    cin>>a;
    cout<<"Inline function for sqaring a number : "<<sq(a)<<endl;
    cout<<"Function overloading: "<<endl;
    int b,c,d;
    cin>>b>>c>>d;
    cout<<"addition of b and c : "<<add(b,c)<<endl;
    cout<<"Addition of b and c and d : "<<add(b,c,d)<<endl;
    cout<<"Addition of any two float values :"<<add(5.5f,17.6f)<<endl;
}