#include<bits/stdc++.h>
using namespace std;
int main()
{
    try{
        int a;
        cin>>a;
        if(a==1)
        throw invalid_argument("Inbvalid argument");
        else if(a==2)
        {
            throw out_of_range("HAppy ending");
        }
        else{
            throw "Happy begining";
        }
    }
    catch(invalid_argument &e)
    {
        cout<<"Hello"<<e.what()<<endl;
    }
    catch(out_of_range &e)
    {
        cout<<"Hi"<<e.what()<<endl;
    }
    catch(...)
    {
        cout<<"Emoty"<<endl;
    }
}