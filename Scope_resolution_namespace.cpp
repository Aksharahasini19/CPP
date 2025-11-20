// #include<bits/stdc++.h>
// using namespace std;
// int x=3;
// int main()
// {
//     int y;
//     cin>>y;
//     cout<<"The value of X= "<<::x<<endl;
//     cout<<"The value of Y= "<<y<<endl;
// }
#include<bits/stdc++.h>
using namespace std;

class Teja{
    public :
        void sai();
};
void Teja::sai()
{
    cout<<"Function is declared at outside of the class";

}
int main()
{
    Teja t;
    t.sai();
}