#include<iostream>
using namespace std;
int main()
{
    string h="Santhosh";
    string g="Arigela";
    h[0]=' ';
    h[0]='S';
    string i=h+g;
    cout<<i.length()<<endl;
    cout<<i.size()<<endl;
    cout<<i[10]<<endl;
    cout<<i[i.length()-1]<<endl;
    
    cout<<i<<endl;
}