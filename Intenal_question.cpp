#include <bits/stdc++.h>
using namespace std;
int main()
{
    vector<int>a={10,20,30};
    a.push_back(60);
    a.pop_back();
    for(int i:a)
    cout<<i<<" ";
    cout<<endl;
    a.insert(a.begin()+3,15);
    for(int i:a)
    cout<<i<<" ";
    cout<<endl;
    cout<<"size of vector:"<<a.size()<<endl;
    for(int i:a)
    cout<<i<<" ";
    cout<<endl;
    list<int> k={10,20,30};
    for(int i:k)
    cout<<i<<" ";
    cout<<endl;
    k.push_front(5);
    k.push_back(35);
    for(int i:k)
    cout<<i<<" ";
    cout<<endl;
    deque<int>d={10,20,30};
    d.push_back(40);
    d.insert(d.begin()+2,15);
    cout<<d.front()<<endl;
    cout<<d.at(2)<<endl;
    for(int i:d)
    cout<<i<<endl;
    map<int,string>m;
    m[1]="Alice";
    m[2]="Bob";
    m[3]="Santhosh";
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