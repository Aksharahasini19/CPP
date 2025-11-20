#include<bits/stdc++.h>
using namespace std;
int main()
{
    unordered_set<int>a;
    int n;
    cin>>n;
    for(auto i=0;i<=n;i++)
    {
        a.insert(i);
    }
    for(auto i=a.begin();i!=a.end();i++)
    {
        cout<<*i<<" ";
    }
    a.erase(a.end());
    for(auto i=a.begin();i!=a.end();i++)
    {
        cout<<*i<<" ";
    }

}