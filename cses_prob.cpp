#include <bits/stdc++.h>
using namespace std;
#define ll long long
int main(){
    string s;
    cin>>s;
    vector<int>a;
    int A=0,c=0,g=0,t=0;
    for(int i=0;i<s.size();i++)
    {
        if(s[i]=='A')
        A++;
        else if(s[i]=='C')
        c++;
        else if(s[i]=='G')
        g++;
        else if(s[i]=='T')
        t++;
    }
    a.push_back(A);
    a.push_back(c);
    a.push_back(g);
    a.push_back(t);
    
    for(int i=0;i<a.size();i++)
    {
        cout<<a[i];
    }


    return 0;
}