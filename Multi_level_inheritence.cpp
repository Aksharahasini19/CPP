#include<bits/stdc++.h>
using namespace std;
class Animal{
public:
    int Animal_id;
    string Animal_type;
};
class category:public Animal{
public:
    string Species;
    string general_name_of_animal;
};
class Protector:public category{
    public:
    string name;
    int age;
    string city;
    Protector(string n,int a,string c,string s,string g,int a_id,string type )
    {
        this->name=n;
        this->age=a;
        this->city=c;
        this->Species=s;
        this->general_name_of_animal=g;
        this->Animal_id=a_id;
        this->Animal_type=type;
    }
    void view()
    {
        cout<<"general_name_of_animal : "<<this->general_name_of_animal<<endl;
        cout<<"Protector name : "<<this->name<<endl;
        cout<<"Animal_id : "<<this->Animal_id<<endl;
        cout<<"City_of_the_pet_living_in : "<<this->city<<endl;
    }
};
int main(){
    Protector pupil("Mouni",19,"Sandhipudi","Lab","Johnny",135,"Dog");
    pupil.view();
}