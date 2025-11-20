#include<bits/stdc++.h>
using namespace std;
#define ll long long
double divide(float a,float b)
{
    if(b==0)
        throw "It is not divisible\n";
        return a/b;
}
int main(){
    // your code goes here
    float a,b;
    cin>>a>>b;
    double result;
    try{
        result=divide(a,b);
        cout<<"Result:"<<result<<endl;
    }
    catch (const char* c)
    {
        cout<<"Error: "<<c<<endl;
    }
    return 0;
}