#include<iostream>
using namespace std;
struct node
{
    int info;
    node *next;
    node *pre;
    node(int value)
    {
        info=value;
        next=NULL;
        pre=NULL;
    }
};
struct node *head=NULL;
struct node *rear=NULL;
node*insert_beg(node *rear,int value)
{
    node *t=new node(value);
        t->next=head;
        if(head==NULL)
        rear=t;
        else head->pre=t;
        head=t;
        return head;
}
node *insert_end(node *rear,int value)
{
    if(head==NULL)return insert_beg(rear,value);
    node *t=new node(value);
        node*p=head;
    while(p->next!=NULL)
        p=p->next;
        p->next=t;
        t->pre=t;
        rear=t;
           return head;
}
node* insert_pos(node *rear,int value,int pos=1)
{
    if(head==NULL || pos==1)
    {
        return insert_beg(rear,value);
    }
    else
    {
        int n=1;
        node *p=head;
       while(p->next!=NULL && n<(pos-1))
       {
           p=p->next;
           n++;
       }
       if(p->next==NULL)
       {
          return insert_end(rear,value);
       }
       else if(p==NULL){
        cout<<"Position not found";
       }
       else{
       node *t=new node(value);
       t->next=p->next;
       p->next->pre=t;
       p->next=t;
       t->pre=p;
       }
    }
    return head;
}
void reverse(node *head)
{
    if(head==NULL)
    {
        cout<<"List is empty ";
        return;
    }
    node *p=head;
    while(p->next!=NULL)
        p=p->next;
    cout<<"The list is: ";
    while(p!=NULL)
    {
        cout<<"\t"<<p->info;
        p=p->pre;
    }
}
void display(node *head)
{
    if(head==NULL)
    {
        cout<<"List is empty ";
        return;
    }
    node *p=head;
    cout<<"The list is: ";
    while(p!=NULL)
    {
        cout<<"\t"<<p->info;
        p=p->next;
    }
}
node *delete_key(node *rear,int val)
{
  if(head==NULL)
        cout<<"List is empty";
  else if(head->next==NULL)
  {
       node *t=head;
        head=head->next;
        rear=NULL;
        delete t;
  }
  else
  {
      node *p=head;
      while(p!=NULL && p->info!=val)
            p=p->next;
      if(p==NULL)
        cout<<"Key not found";
      else{
       p->pre->next=p->next;
       p->next->pre=p->pre;
       delete p;
       }
  }
  return head;
}
node * delete_pos(node *rear,int pos)
{
    if(head==NULL)
        cout<<"List is empty";
    else if(head->next==NULL)
    {
        node *t=head;
        head=head->next;
        rear=NULL;
        delete t;
    }
    else
    {
       int n=1;
       node *p=head;
       while(p!=NULL && n<(pos-1))
       {
           p=p->next;
           n++;
       }
       if(p==NULL){
        cout<<"Position not found";
       }
       else{
       node *t=p->next;
       t->next->pre=p;
       p->next=t->next;
       delete t;
       }
    }
    return head;
}
main()
{
    int choice;
    int val,pos;
    while(-1)
    {
    cout<<"\n1.Insert at any specified position."<<endl
        <<"2.Insert at the beginning."<<endl
        <<"3.Insertion at the end."<<endl
        <<"4.Display the list."<<endl
        <<"5.Reverse the list."<<endl
        <<"6.Delete an element at any specified position."<<endl
        <<"7.Delete an element by the key."<<endl
        <<"Press 0 to exit."<<endl;
    cout<<"\nEnter your choice: ";
    cin>>choice;
    switch(choice)
    {
        case 1:cout<<"Enter value and position of the element respectively: ";
        cin>>val>>pos;
            insert_pos(rear,val,pos);
            break;
        case 2:cout<<"Enter value of the element: ";
        cin>>val;
            insert_beg(rear,val);
            break;
        case 3:
         cout<<"Enter value of the element: ";
        cin>>val;
        insert_end(rear,val);
        break;
        case 4:display(head);
        break;
        case 5:reverse(head);
        break;
        case 6:cout<<"Enter position of the element: ";
        cin>>pos;
        delete_pos(rear,pos);
        break;
        case 7:cout<<"Enter value of the element: ";
        cin>>val;
        delete_key(rear,val);
        break;
        case 0:return 0;
        default:cout<<"Invalid choice!";
    }
    }
}
