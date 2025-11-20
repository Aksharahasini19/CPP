#include<bits/stdc++.h>
using namespace std;
int main()
{
   int n;
   cin>>n;
   pair<int,int>a[n];
   int i;
   for(i=0;i<n;i++)
   {
    cin>>a[i].first>>a[i].second;
   }
   cout<<"The elements in the pairs are: "<<endl;
   for(i=0;i<n;i++)
   {
    cout<<"<"<<a[i].first<<","<<a[i].second<<">"<<endl;
   }

}