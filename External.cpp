// #include<bits/stdc++.h>
// using namespace std;
// int teja(int n)
// {
//     if(n==0)
//     return 1;
//     else
//     {
//         return n*teja(n-1);
//     }
// }
// int main()
// {
//     int n;
//     cin>>n;
//     if(n<0)
//     {
//         cout<<"Factorial is not defianed for negative numbers"<<endl;
//     }
//     else
//     {
//         cout<<"num is "<<n<<" Factorial is: "<<teja(n)<<endl;
//     }
// }
// //----------------------------------------------------------------------------------

// #include<bits/stdc++.h>
// using namespace std;
// void value(int n)
// {
//     n=n+10;
//     cout<<"In value"<<n<<endl;
// }
// void reference(int &n)
// {
//     n=n+10;
//     cout<<"In refernce"<<n<<endl;
// }
// int main()
// {
//     int n;
//     cin>>n;
//     value(n);
//     cout<<"After value"<<n<<endl;
//     reference(n);
//     cout<<"After reference"<<n<<endl;
// }
//--------------------------------------------------------------------------------------

// #include<bits/stdc++.h>
// using namespace std;
// class Bankaccount{
//     private:
//         int accountnumber;
//         string name;
//         double balance;
//     public:
//         Bankaccount(int number,string a_name,double a_balance)
//         {
//             accountnumber=number;
//             name=a_name;
//             balance=a_balance;
//         }

//     void deposit(double amount)
//     {
//         if(amount>0)
//         {
//             balance+=amount;
//             cout<<"Amount Deposited and available balance is "<<balance<<endl;
//         }
//         else
//         {
//             cout<<"Amount deposit failed..!"<<endl;
//         }
//     }
//     void withdrawal(double amount)
//     {
//         if(amount >0 && amount<=balance)
//         {
//             balance-=amount;
//             cout<<"Amount withdrawed and available balance is "<<balance<<endl;
//         }
//         else
//         {
//             cout<<"Amount withdrawal is failed.......!"<<endl;
//         }
//     }
//     void display()
//     {
//         cout<<"The available balance in your bank is "<<balance<<endl;
//     }
// };
// int main()
// {
//     int acc_no;
//     string name;
//     double balance;
//     cin>>acc_no;
//     cin>>name;
//     cin>>balance;
//     Bankaccount a(acc_no,name,balance);
//     double d_amount,w_amount;
//     cout<<"Enter amount to deposit:"<<endl;
//     cin>>d_amount;
//     a.deposit(d_amount);
//     cin>>w_amount;
//     a.withdrawal(w_amount);

//     a.display();

// }
//---------------------------------------------------------------------------------------


// #include<bits/stdc++.h>
// using namespace std;
// class Demo{
//     private:
//         int prvt_var;
//     public:
//         int pub_var;
//     Demo(int p_val,int pu_val)
//     {
//         prvt_var=p_val;
//         pub_var=pu_val;
//     }
//     void showprivate()
//     {
//         cout<<"Private variable"<<prvt_var<<endl;
//     }
//     void setvalue(int value)
//     {
//         prvt_var=value;
//     }
// };
// int main()
// {
    
// }
//---------------------------------------------------------------------------------------
// #include<bits/stdc++.h>
// using namespace std;
// class Base{
//     public:
//         Base()
//         {
//             cout<<"Base constructor started"<<endl;
//         }
//         ~Base()
//         {
//             cout<<"Base destructor end"<<endl;
//         }   
// };
// class Derived:public Base{
//     public:
//         Derived()
//         {
//             cout<<"Derived constructor started"<<endl;
//         }
//         ~Derived()
//         {
//             cout<<"Derived dectroctor end"<<endl;
//         }
// };
// int main()
// {
//     cout<<"Process started"<<endl;
//     Derived obj;
//     cout<<"Process ended"<<endl;
// }
//---------------------------------------------------------------------------------------

// #include<bits/stdc++.h>
// using namespace std;
// class Animal{
//     public:
//     void eat()
//     {
//         cout<<"Eating....."<<endl;
//     }
// };
// class Dog:public Animal{
//     public:
//     void bark()
//     {
//         cout<<"Barking..."<<endl;
//     }
// };
// class Puppy:public Dog{
//     public:
//     void weep()
//     {
//         cout<<"Weeping...."<<endl;
//     }
// };
// class Printer{
//     public:
//     void print()
//     {
//         cout<<"Printing..."<<endl;
//     }
// };
// class Scanner{
//     public:
//     void scan()
//     {
//         cout<<"Scaning...."<<endl;
//     }
// };
// class Copier: public Printer,public Scanner{
//     public:
//     void copy()
//     {
//         cout<<"Copying document"<<endl;
//     }
// };
// int main()
// {
//     Dog d;
//     cout<<"Single Inheritance"<<endl;
//     d.eat();
//     d.bark();
//     cout<<"Multilevel Inheritance"<<endl;
//     Puppy p;
//     p.eat();
//     p.bark();
//     p.weep();
//     cout<<"Multiple Inheritance"<<endl;
//     Copier c;
//     c.print();
//     c.scan();
//     c.copy();
// }
//---------------------------------------------------------------------------------------

// #include<bits/stdc++.h>
// using namespace std;
// class Animal{
//     public:
//     virtual void eat()
//     {
//         cout<<"Eat"<<endl;
//     }
// };
// class Dog: public Animal{
//     public:
//         virtual void eat() override{
//             cout<<"Dog eats......"<<endl;
//         }
// };
// class Cat:public Animal{
//     public:
//         virtual void eat() override{
//             cout<<"Cat eats....."<<endl;
//         }
// };
// int main()
// {
//     Animal* ptr;
//     Dog d;
//     Cat c;
//     ptr=&d;
//     ptr->eat();
//     ptr=&c;
//     ptr->eat();
// }
//---------------------------------------------------------------------------------------

// #include<bits/stdc++.h>
// using namespace std;
// class Shape{
//     public:
//     virtual void shape()
//     {
//         cout<<"Drawing a shape"<<endl;
//     }
// };
// class Rectangle:public Shape{
//     public:
//     virtual void shape() override{
//         cout<<"Drawing a Rectangle"<<endl;
//     }
// };
// class Circle:public Shape{
//     public:
//         virtual void shape() override{
//             cout<<"Drawing a Circle"<<endl;
//         }
// };

// int main()
// {
//     Shape* ptr;
//     Rectangle r;
//     Circle c;
//     ptr=&r;
//     ptr->shape();
//     ptr=&c;
//     ptr->shape();
    
// }
//------------------------------------------------------------------------------------

// #include<bits/stdc++.h>
// using namespace std;
// int main()
// {
//     int n,d;
//     float r;
//     cin>>n>>d;
//     try{
//         if(d==0)
//         cout<<"Divided by zero is error!!"<<endl;
//         else{
//             r=(float) n/d;
//             cout<<"Result"<<r<<endl;
//         }
//     }
//     catch(const char* e)
//     {
//         cout<<"Executed output : "<<e<<endl;
//     }
// }
//-----------------------------------------------------------------------------------

// #include<bits/stdc++.h>
// using namespace std;
// int main()
// {
//     try
//     {
//         int n;
//         cout<<"Enter options from 1,2,3 : "<<endl;
//         cin>>n;
//         if(n==1)
//         throw 10;
//         else if(n==2)
//         throw 'A';
//         else if(n==3)
//         throw "Hello";
//         else
//         cout<<"No expectation to throw"<<endl;
//     }
//     catch(int e)
//     {
//         cout<<"The number is "<<e<<endl;
//     }
//     catch(char e)
//     {
//         cout<<"The character is "<<e<<endl;
//     }
//     catch(const char* e)
//     {
//         cout<<"The string is "<<e<<endl;
//     }
    
// }
//------------------------------------------------------------------------------------

// #include<bits/stdc++.h>
// using namespace std;
// class Demoaccess{
//     private:
//         int private_val;
//     public:
//         int public_val;
//         Demoaccess(int a,int b){
//             private_val=a;
//             public_val=b;
//         }
//         void showprivate()
//         {
//             cout<<"Private value is :"<<private_val<<endl;
//         }
//         void showpublic()
//         {
           
//         }
//         void setprivate(int a)
//         {
//             private_val=a;
//         }
// };
// int main()
// {
//     Demoaccess a(10,20);
    
//      cout<<"Public value is : "<<a.public_val<<endl;
//      a.showprivate();
//      a.setprivate(15);
//      a.showprivate();
// }
//---------------------------------------------------------------------------------------

// #include<bits/stdc++.h>
// using namespace std;
// class Demo{
//     private:
//         int v;
//     public:
//         Demo(int a)
//         {
//             v=a;
//             cout<<"Constructor is called by the value "<<v<<endl;
//         }
//         ~Demo()
//         {
//             cout<<"Destructor is called"<<endl;
//         }
//         void display()
//         {
//             cout<<"Value is : "<<v<<endl;
//         }
// };
// int main()
// {
//     Demo d(10);
//     d.display();
//     {
//         Demo t(15);
//         t.display();

//     }
// }
//-----------------------------------------------------------------------------------------

// #include<bits/stdc++.h>
// using namespace std;
// class Rectangle{
//     private:
//     int length;
//     int width;
//     public:
//     Rectangle()
//     {
//         length=0;
//         width=0;
//         cout<<"Default constructoer is called"<<endl;
//     }
//     Rectangle(int a)
//     {
//         length=a;
//         width=a;
//         cout<<"Constructor with single parameter is called"<<endl;
//     }
//     Rectangle(int a,int b)
//     {
//         length=a;
//         width=b;
//         cout<<"Constructor with double parameters is called"<<endl;
//     }
//     void display()
//     {
//         cout<<"Length = "<<length<<"Width ="<<width<<endl;
//         cout<<"Area of the rectangle ="<<length*width<<endl;
//     }
// };
// int main()
// {
//     Rectangle r;
//     r.display();
//     Rectangle r1(7);
//     r1.display();
//     Rectangle k(5,6);
//     k.display();
// }
//--------------------------------------------------------------------------------------------