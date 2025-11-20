/*4. Rules for Inline Functions
Problem: Create a class Calculator with inline functions for add, subtract, and multiply two integers.
*/
#include<bits/stdc++.h>
using namespace std;
class Calculator
{
    public:
    inline int add(int a, int b)
    {
       cout<<"Solution of additon is: "<<a+b<<endl;
    }
    inline int  subtract(int a, int b)
    {
        cout<<"Solution for subtraction is: "<<a-b<<endl;
    }
    inline int multiply(int a, int b)
    {
       cout<<"Solution for multiplication of: "<<a*b<<endl;  
    }
    inline int divide(int a, int b)
    {
        cout<<"Solution for division of: "<<a/b;
    }
    

};
int main()
{
    Calculator c;
    int a,b;
    cout<<"Enter the first value: ";
    cin>>a;
    cout<<"Enter the second value: ";
    cin>>b;
    c.add(a,b);
    c.subtract(a,b);
    c.multiply(a,b);
    c.divide(a,b);

}