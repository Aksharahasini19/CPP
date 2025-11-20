#include <bits/stdc++.h>
using namespace std;
#define ll long long
int main(){
    int n;
    cin>>n;
    int i,j,k;
    int a[n][n][n];
    for(i=0;i<n;i++)
    {
        for(j=0;j<n;j++)
        {
            for(k=0;k<n;k++)
            {
                cin>>a[i][j][k];
            }
        }
    }
    cout<<a[1][2][2];
    return 0;
}