#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t,i,j;
    cin>>t;
    int a[10][10];
   while(t--)
   {
        for(i=0;i<3;i++)
        {
            for(j=0;j<t;j++)
            {
                cin>>a[i][j];
             
            }
        }        
        // for(i=0;i<3;i++)
        // {
        //     for(j=i;j<t;j++)
        //     {
        //         if(a[i][j]+a[i+1][j]+a[i+2][j]==0&&a[0][1]+a[1][1]+a[2][1]==0&&a[0][2]+a[1][2]+a[2][2]==0)
        //         {
        //             cout<<"Yes";
        //         }
        //         else
        //         {
        //             cout<<"No";
        //         }
        //     }
        // }
        int j=a[0][0]+a[1][1];
        cout<<j;

   }


}