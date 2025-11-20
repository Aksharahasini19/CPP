#include<bits/stdc++.h>
using namespace std;
class Two;
class One{
    private :
        int a;
    public :
        One():a(12) {}
        friend int add(One,Two);

};
class Two{
    private:
        int b;
    public:
        Two():b(15) {}
        friend int add(One,Two);
};
int add(One p,Two q)
{
    return p.a+q.b;
}
int main()
{
    One a;
    Two b;
    cout<<"Sum of a and b are :"<<add(a,b)<<endl;
}