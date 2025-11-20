#include<iostream>
using namespace std;
int main()
{
    int x,y,i=0;
    cin>>x>>y;
    string result=(x>y)?"True":"False";
    cout<<result<<endl;
    while(i<5){
        cout<<i<<endl;
        i++;
    }
    for(i=0;i<x;i+=2)
    {
        cout<<i<<endl;
    }
}