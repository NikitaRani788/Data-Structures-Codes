#include<iostream>
using namespace std;
struct node
{
    int data;
    node *next;
    node(int value)
    {
        data=value;
        next=NULL;
    }
};
struct node *top=NULL;
bool isempty()
{
    if(top==NULL)return 1;
    else return 0;
}
node* push(int value)
{
    node *t=new node(value);
    if(isempty())
    {
        top=t;
    }
    else
    {
           t->next=top;
           top=t;
    }
    return top;
}
void display(node *top)
{
    if(isempty())
    {
        cout<<"Stack Underflow";
        return;
    }
    node *p=top;
    cout<<"The stack is: ";
    while(p!=NULL)
    {
        cout<<"\t"<<p->data;
        p=p->next;
    }
}
int peek()
{
    if(isempty())
        cout<<"Stack Underflow";
    else
    return top->data;
}
node * pop()
{
    if(isempty())
        cout<<"Stack Underflow";
    else
    {
        node *t=top;
        top=top->next;
        delete t;
    }
    return top;
}
main()
{
    int choice;
    int val;
    while(1)
    {
    cout<<"\n1.Push an element."<<endl
        <<"2.Pop an element."<<endl
        <<"3.Display the stack."<<endl
        <<"4.Check if the stack is empty or not."<<endl
        <<"5.Peek an element."<<endl
        <<"Press 0 to exit."<<endl;
    cout<<"\nEnter your choice: ";
    cin>>choice;
    switch(choice)
    {
        case 1:cout<<"Enter value of the element: ";
        cin>>val;
            push(val);
            break;
        case 2:
        pop();
        break;
        case 3:display(top);
        break;
        case 4:if(isempty())cout<<"Stack Underflow"<<endl;
        else cout<<"Not empty"<<endl;
        break;
        case 5:cout<<peek();
        break;
        case 0:return 0;
        default:cout<<"Invalid choice!";
    }
    }
}

