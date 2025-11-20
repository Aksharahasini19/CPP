#include<bits/stdc++.h>
using namespace std;
class Bus{
public:
    int Bus_number;
    string depot;
    string passeger_name;
    int age;
    string passenger_nick_name;

};
class App:public Bus{
    public:
    string boarding_point;
    string destination_point;
    App(int Bus_number,string Depot,string boarding_point,string destination_point)
    {
        this->Bus_number=Bus_number;
        this->depot=Depot;
        this->boarding_point=boarding_point;
        this->destination_point=destination_point;
    }
    void d(){
        cout << "Passenger_name : "<< this->passeger_name << "\n";
        cout<<"Passsenger_nick_name : "<<this->passenger_nick_name<<endl;

    }

};
int main()
{
    App data(1235,"RJY","Rajamahendravaram","Nellore");
    data.passeger_name="Akshara";
    data.passenger_nick_name="Chickuuuuuuuuuuuuuuu";
    data.d();
    cout<<"Bus_number: "<<data.Bus_number<<endl;
    cout<<"Arrival_point :"<<data.destination_point;
    cout<<"Happy journey feel free you are travelling in Panda Travels...!"<<endl;
    
}