#include<bits/stdc++.h>
using namespace std;
class Stack {
private:
    int top, arr[100];

public:
    Stack() : top(-1) {}

    bool isEmpty() {
        return top == -1;
    }

    bool isFull() {
        return top == 99;
    }

    void push(int x) {
        if (!isFull()) arr[++top] = x;
    }

    int pop() {
        if (!isEmpty()) return arr[top--];
        return -1;
    }

    int peek() {
        return (isEmpty()) ? -1 : arr[top];
    }
    int display()
    {
        int i;
        for(i=top;i>=0;i--)
        {
            cout<<arr[i]<<" ";
        }
        cout<<endl;
    }
};
int main()
{
    Stack g;
    int a,b;
    cout<<"Choose among the options:\n";
    while(1)
    {
        cout<<"1.push\n2.pop\n3.isempty\n4.isfull\n5.display\n";
        cout<<"Enter a valid choice:";
        cin>>a;
        switch(a)
        {
            case 1:
                cin>>b;
                g.push(b);
                break;
            case 2:
                g.pop();
                break;
            case 3:
                g.isEmpty();
                break;
            case 4:
                g.isFull();
                break;
            case 5:
                g.display();
                break;
            default:
            cout<<"Your choice is invalid";
            break;
        }
    }
}