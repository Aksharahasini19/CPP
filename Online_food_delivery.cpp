#include<bits/stdc++.h>
using namespace std;
class Item{
    public:
        int id;
        string name;
        int price;
        int rating;
        int count;
        Item(int id,string name,int price,int rating,int count)
        {
            this->id=id;
            this->name=name;
            this->price=price;
            this->rating=rating;
            this->count=count;
        }
};
class User{
    public:
        int id;
        string name;
        string phone_number;
        string address;
        string email;
        vector<int>a;
        User(int id,string name,string phone_number,string address,string email)
        {
            this->id=id;
            this->name=name;
            this->phone_number=phone_number;
            this->address=address;
            this->email=email;
        }
        void booked(int id)
        {
            a.push_back(id);
        }
        void cancelled(int id)
        {
            auto j=find(a.begin(),a.end(),id);
            a.erase(j);
        }
};
class Agent{
    public:
        int id;
        string name;
        string phone_number;
        Agent(int id,string name,string phone_number)
        {
            this->id=id;
            this->name=name;
            this->phone_number=phone_number;
        }
};
class Restaurant{
    public:
        vector<Item>i;
        vector<User>u;
        vector<Agent>a;
        void add_item(Item a)
        {
            i.push_back(a);
        }
        void add_user(User b)
        {
            u.push_back(b);
        }
        void add_agent(Agent c)
        {
            a.push_back(c);
        }
        void booked(int uid,int item_id)
        {
            bool a=0;
            for(auto &s:i)
            {
                if(s.id==item_id && s.count>0)
                {
                    for(auto &j:u)
                    {
                        if(j.id==uid)
                        {
                            j.booked(uid);
                            s.count--;
                            a=1;
                            cout<<j.name<<" is ordered  the  item "<<s.name<<<endl;
                        }
                    }
                }
            }

        }
        void cancelled(int uid,int item_id)
        {
            for(auto &c:i)
            {
                if(c.id==item_id)
                {
                    for(auto &j:u)
                    {
                        if(j.id==uid)
                        {
                            c.count++;
                            cout<<j.name<<" is cancelled the item "<<c.name <<endl;
                        }
                    }
                }
            }
        }
        
};