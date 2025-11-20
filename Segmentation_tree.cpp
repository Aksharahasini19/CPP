#include<bits/stdc++.h>
using namespace std;
class SegmentTree{
    private:
    vector<int>SegTree;
    public:
    SegmentTree(int n)
    {
        SegTree.resize(4*n);
    }

    //Add Data
    void BuildSegTree(int index,int start,int end,vector<int>&a)
    {
        if(start==end)
        {
            SegTree[index]=a[start];
        }
        int mid=(start+end)/2;
        BuildSegTree(2*index+1,start,mid,a);
        BuildSegTree(2*index+2,mid+1,end,a);
    }

    //find the range sum (L to R)
    int rangesum(int ql,int qr,int start,int end,int index)
    {
        if(ql>end||qr<start)
        {
            return 0;
        }
        if(ql<=start&&qr>=end)
        {
            return SegTree[index];
        }
        int mid=(start+end)/2;
        int left=rangesum(ql,qr,start,mid,2*index+1);
        int right=rangesum(ql,qr,mid+1,end,2*index+2);
        return left+right;
    }
    //update the number in Kth index
    void update(int k,int val,int start,int end,int index)
    {
        if(start==end)
        {
            SegTree[index]=val;
        }
        int mid=(start+end)/2;
        if(mid<=k)
        {
            
        }
    }
};
int main()
{
   
    int n,i;
    cin>>n;
    SegmentTree sg(n);
    vector<int>a(n);
    for(i=0;i<a.size();i++)
    {
        cin>>a[i];
    }
    sg.BuildSegTree(0,0,n-1,a);
    sg.rangesum(2,4,0,n-1,0);

    
}