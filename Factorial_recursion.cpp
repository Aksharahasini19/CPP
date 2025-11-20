#include<bits/stdc++.h>
using namespace std;
long long teja(int a)
{
    if(a==0 || a==1)
    {
        return 1;
    }
    else
    {
        return a*teja(a-1);
    }
}
int main()
{
    int a;
    cin>>a;
    if(a<0)
    {
        cout<<"Factorial operation can't be done for this numbers"<<endl;
    }
    else{
        cout<<teja(a);
    }
}