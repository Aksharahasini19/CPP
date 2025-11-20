#include<bits/stdc++.h>
using namespace std;
class  Instagram
{
    private:
    string password;
    public:
    string username;
    Instagram(string ch,string p)
    {
        username=ch;
        password=p;
    }
    friend void password(Instagram p);
};
void password(Instagram obj)
{
    cout<<"Instagram ID:"<<obj.username<<endl;
    cout<<"Instagram password:"<<obj.password<<endl;
}
int main()
{
    Instagram Santhosh("santhosh_.arigela","12345678");
    password(Santhosh);
    return 0;
}