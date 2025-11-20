#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    vector<int>a(n);
    for(int i=0;i<n-1;i++)
    {
        cin>>a[i];
    }
    sort(a.begin(),a.end());
    int m=1;
  for(int i=0;i<a.size();i++)
  {
      if(a[i]!=m)
      {
          cout<<m;
          break;
      }
      m++;
  }

   
}