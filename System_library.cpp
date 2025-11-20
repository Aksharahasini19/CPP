#include<bits/stdc++.h>
using namespace std;
class Book{
    public:
        int id;
        string title;
        string author;
        int availcopies;
        Book(int id,string title,string suthor,int availcopies)
        {
            this->id=id;
            this->title=title;
            this->author=author;
            this->availcopies=availcopies;
        }
        void display()
        {
            cout<<"Title of the book: "<<title<<endl;
            cout<<"Author of the book: "<<author<<endl;
            cout<<"Availabale copies : "<<availcopies<<endl;

        }
};
class User{
    public:
        int id;
        string name;
        string phone_number;
        vector<int>info;
        User(int id,string name,string phone_number)
        {
            this->id=id;
            this->name=name;
            this->phone_number=phone_number;
        }
        void borrow(int book_id)
        {
            info.push_back(book_id);
        }
        void returnbook(int book_id)
        {
            auto it =find(info.begin(),info.end(),book_id);
            info.erase(it);
        }
};
class Library{
    public:
    vector<Book>books;
    vector<User>users;
    void adding(Book b)
    {
        books.push_back(b);
    }
    void add_User(User u)
    {
        users.push_back(u);
    }
    void borrow(int userid,int book_id)
    {
        bool a=0;
        for(auto &b:books)
        {
            if(b.id==book_id && b.availcopies>0)
            {
                for(auto &u:users)
                {
                    if(u.id==userid)
                    {
                        u.borrow(book_id);
                        b.availcopies--;
                        a=1;
                        cout<<u.name<<" is taking the book "<<b.title<<endl;
                    }
                }
            }
        }
        if(a==0) cout<<"The book is not available"<<endl;
    }
    void returnbook(int userid,int book_id)
    {
        for(auto &b:books)
        {
            if(b.id==book_id && b.availcopies>0)
            {
                for(auto &u:users)
                {
                    if(u.id==userid)
                    {
                        u.returnbook(book_id);
                        b.availcopies++;
                        cout<<u.name<<" has returned the book"<<b.title<<"succesfully"<<endl;
                        return;
                    }
                }
            }
        }
        cout<<"The book not part of this library"<<endl;
    }
};
int main()
{
    Library l;
    Book b1(1,"Can we be the stragers again..?","Shrijeet Shandilya",15);
    l.adding(b1);
    User u1(1,"Santhosh","7416245379");
    l.add_User(u1);
    l.borrow(1,1);
    l.returnbook(1,2);

}