#include<bits/stdc++.h>
using namespace std;
int main()
{
    double a,b,c;
    cin>>a>>b>>c;
    double d=b*b-4*a*c;
    double r1,r2;
    if(a==0)
    {
        cout<<"Coeffiecient of 'a' cannot be determained.";
        return 1;
    }
    if(d>0)
    {
        r1=(b +sqrt(d))/(2*a);
        r2=(-b + sqrt(d))/(2*a);
        cout<<"the roots are real and distinct root1= "<<r1<<"and root2= "<<r2<<endl;
    }
    else if(d==0)
    {
        r1=-b/(2*a);
        cout<<"The roots are real and equal root="<<r1<<endl;
    }
    else
    {
        double r=-b/(2*a);
        double i=sqrt(d)/(2*a);

        cout<<"Root1="<<r<<"+"<<i<<endl;
        cout<<"Root2="<<r<<"-"<<i<<endl;
    }
    return 0;

}
