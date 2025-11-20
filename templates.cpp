// #include<bits/stdc++.h>
// using namespace std;
// template <typename T>
// T add(T a,T b)
// {
//     return a+b;
// }
// int main()
// {
//     cout<<add(2,9)<<endl;
//     cout<<add(5.364,7.9546)<<endl;
// }

#include<bits/stdc++.h>
using namespace std;
template<typename S>
void teja(S a[],int n)
{
    for(S i=0;i<n;i++)
    {
        for(S j=0;j<n-i-1;j++)
        {
            if(a[j]>a[j+1])
            swap(a[j],a[j+1]);
        }
    }
}
int main()
{
    int  n;
    cin>>n;
    char arr[n];
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }
    teja(arr,n);
    for(int i=0;i<n;i++) cout<<arr[i]<<" ";
}