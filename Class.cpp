#include<iostream>
using namespace std;
class teacher{
    public:
    string name;
    string dept;
     int age;
    double fee;
    private:
       
};
int main()
{
    teacher emp1;
    teacher emp2;
    emp1.name="Santhosh";
    emp1.age=19;
    emp1.fee=200000;
    emp1.dept="AIML";
    emp2.name="Harshith";
    emp2.age=18;
    emp2.dept="AIML";
    emp2.fee=300000;
    cout<<emp1.fee;
}