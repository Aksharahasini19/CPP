#include <bits/stdc++.h>
using namespace std;
#define ll long long
int main(){
    // your code goes here
    map<int,string>m;
    m[1]="Santhosh";
    m[2]="Puppy";
    m[3]="Panda";
    m[4]="chickuuu";
    for(auto i:m)
    {
        cout<<i.first<<"||"<<i.second<<endl;
    }
    m.erase(1);
    for(auto i:m)
    {
         cout<<i.first<<"||"<<i.second<<endl;
    }
    return 0;
}