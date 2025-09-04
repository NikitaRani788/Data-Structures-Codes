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
struct node *front=NULL;
struct node *last=NULL;
bool isempty()
{
    if(front==NULL)return 1;
    else return 0;
}
node* enqueue(int value)
{
    node *t=new node(value);
    if(isempty())
    {
        front=t;
        last=t;
    }
    else
    {
           last->next=t;
           last=t;
    }
    return front;
}
void display(node *front)
{
    if(isempty())
    {
        cout<<"Queue is empty ";
        return;
    }
    node *p=front;
    cout<<"The queue is: ";
    while(p!=NULL)
    {
        cout<<"\t"<<p->data;
        p=p->next;
    }
}
int peek()
{
    if(isempty())
        cout<<"Queue is empty";
    else
    return front->data;
}
node * dequeue()
{
    if(isempty())
        cout<<"Queue is empty";
    else if(front->next==NULL)
    {
        node *t=front;
        front=front->next;
        last=NULL;
        delete t;
    }
    else
    {
        node *t=front;
        front=front->next;
        delete t;
    }
    return front;
}
main()
{
    int choice;
    int val;
    while(1)
    {
    cout<<"\n1.Enqueue an element."<<endl
        <<"2.Dequeue an element."<<endl
        <<"3.Display the queue."<<endl
        <<"4.Check if the queue is empty or not."<<endl
        <<"5.Peek an element."<<endl
        <<"Press 0 to exit."<<endl;
    cout<<"\nEnter your choice: ";
    cin>>choice;
    switch(choice)
    {
        case 1:cout<<"Enter value of the element: ";
        cin>>val;
            enqueue(val);
            break;
        case 2:
        dequeue();
        break;
        case 3:display(front);
        break;
        case 4:if(isempty())cout<<"Queue is empty";
        else cout<<"Not empty";
        break;
        case 5:cout<<peek();
        break;
        case 0:return 0;
        default:cout<<"Invalid choice!";
    }
    }
}
