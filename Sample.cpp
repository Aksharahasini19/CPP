#include<bits/stdc++.h>
using namespace std;
class Jam{
        private:
        string email;
        string userid;
        public:
        string name;
        string roll;
        static string college;
    
        Jam(string n){
            name=n;
        }
        // Jam(string n,string i,string e,string u)
        // {
        //     name=n;
        //     roll=i;
        //     email=e;
        //     userid=u;
        // }
};
int main()
{
    string s="sfghfd";
    Jam j1(s);
    cout<<j1.name<<endl;
    Jam j2("sai");
    vector<Jam>v;
    v.push_back(j1);
    v.push_back(j2);
    v.push_back(Jam("poojitha"));
    for(int i=0;i<v.size();i++){
        cout<<v[i].name<<" ";
    }
}