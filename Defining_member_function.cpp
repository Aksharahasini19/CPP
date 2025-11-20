/*3. Defining Member Function
Problem: Create a class Rectangle with length and breadth. Define member functions to calculate area and perimeter.
*/
#include<bits/stdc++.h>
using namespace std;
class Rectangle
{
    public:
    float length;
    float breadth;
    int area()
    {
        cout<<"Area of rectangle is :";
        cout<<length*breadth<<endl;
    }
    int perimeter()
    {
        cout<<"Perimeter of rectangle is: ";
       cout<< 2*(length+breadth);
    }
};
int main()
{
    Rectangle r;
    cout<<"Enter the length of rectangle: "<<endl;
    cin>>r.length;
    cout<<"Enter the breadtg of rectangle: "<<endl;
    cin>>r.breadth;
    r.area();
    r.perimeter();

}