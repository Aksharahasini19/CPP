#include<bits/stdc++.h>
using namespace std;
template <typename T>
class Box{
    private :
        T value;
    public:
        Box(T v):value(v) {}
        T getvalue()
        {
            return value;
        }
        void setvalue(T v)
        {
            value=v;
        }
};
int main()
{
    Box<string> b1("Santhosh");
    Box<int> b2=(51);
    Box<float> b3=(59.14862);

    cout<<b1.getvalue()<<endl;
    cout<<b2.getvalue()<<endl;
    cout<<b3.getvalue()<<endl;
}