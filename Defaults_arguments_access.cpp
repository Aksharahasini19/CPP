#include<bits/stdc++.h>
using namespace std;
class Sai{
    public:
        int a;
    private:
        int b;
    public:
        void setb(int c)
        {
            b=c;
        }
        int getb()
        {
            return b;
        }
        
};
void teja(char ch='/',int c=5)
{
    for(int i=0;i<c;i++)
    {
        cout<<ch<<" ";
    }
    cout<<endl;
}
int main()
{
    teja();
    teja('*');
    teja('+',15);
    Sai s;
    s.a=10;
    s.setb(15);
    cout<<"The value of a is "<<s.a<<endl;
    cout<<"The value of b is "<<s.getb()<<endl;
}