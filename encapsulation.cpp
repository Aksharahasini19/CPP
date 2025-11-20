#include<bits/stdc++.h>
using namespace std;
class Employee
{
    private:
        int salary;
    public:
        string name;
        int Employee_id;
        void assignsalary(int s)
        {
            salary=s;
        }
        int printsalary()
        {
            cout<<"Salary of Employee is:";
            return salary;
        }

};
int main()
{
    Employee x;
    int a;
    cout<<"Enter the id of employee:"<<endl;
    cin>>x.Employee_id;
    cout<<"Enter the employee name:"<<endl;
    cin>>x.name;    
    cout<<"Enter the employee salary:";
    cin>>a;
    x.assignsalary(a);
    
    --cout<<x.printsalary();

}