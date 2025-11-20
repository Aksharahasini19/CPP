#include<bits/stdc++.h>
using namespace std;
int main()
{
    vector<int>a={10,20,30,40};
    a.push_back(60);
    a.pop_back();
    
    a.insert(a.begin()+3,15);
    for(int i:a)
    cout<<i<<endl;
    cout<<a.front();
    cout<<a.back();
    list<int> k={10,15,16,85};
    k.push_front(89);
    k.push_back(54);
    for(int i:k)
    cout<<i<<endl;
    deque<int>d;
    d.push_front(15);
    d.push_front(25);
    d.insert(d.begin()+3,54);
    cout<<d.at(2)<<endl;
    for(int i:d)
    cout<<i<<endl;

}