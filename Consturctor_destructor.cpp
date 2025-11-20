#include<bits/stdc++.h.>
using namespace std;
class Function{
    private :
        int k;
    public:
        Function(int a)
        {
            k=a;
            cout<<"Constroctor is running succesfully: "<<k<<endl;
        }
        ~Function()
        {
            cout<<"Destructor is working successfully: "<<k<<endl;
        }
};
int main()
{
    Function a(10);
    {
        Function b(20);
    }
    cout<<"Back in main function."<<endl;
}