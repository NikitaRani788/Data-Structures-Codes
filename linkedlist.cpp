
#include<iostream>
using namespace std;
struct node
{
    int info;
    node *next;
    node(int value)
    {
        info=value;
        next=NULL;
    }
};
struct node *head=NULL;
node * insert_beg(int value)
{
     node *t=new node(value);
        t->next=head;
        head=t;
        return head;
}
node * insert_end(int value)
{
    node* t=new node(value);//new node
    node * p=head;
    while(p->next!=NULL)
        p=p->next;//traverse the list
    p->next=t;//last node points to newnode
    return head;
}
node* insert_pos(int value,int pos=1)
{
    if(head==NULL || pos==1)//insertion at the beginning
    {
        insert_beg(value);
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
    //insertion at the specified position
       node *t=new node(value);
       t->next=p->next;
       p->next=t;
       }
    }
    return head;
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
node *delete_key(int val)
{
  if(head==NULL)
        cout<<"List is empty";
  else if(head->next==NULL)
  {
       node *t=head;
        head=head->next;
        delete t;
  }
  else
  {
      node *p=head;
      while(p!=NULL && p->next->info!=val)
            p=p->next;
      if(p==NULL)
        cout<<"Key not found";
      else{
       node *t=p->next;
       p->next=p->next->next;
       delete t;
       }
  }
  return head;
}
node * delete_pos(int pos)
{
    if(head==NULL)
        cout<<"List is empty";
    else if(head->next==NULL || pos==1)
    {
        node *t=head;
        head=head->next;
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
       p=p->next;
       delete t;
       }
    }
    return head;
}
void search(int val)
{
    if(head==NULL)
        cout<<"List is empty";
    else
    {
       int n=1;
       node *p=head;
       while(p!=NULL && p->info!=val)
       {
           p=p->next;
           n++;
       }
       if(p==NULL){
        cout<<"Element not found";
       }
       else{
       cout<<"Element found at "<<n;
       }
    }
}
node * reverse(node *head)
 {
     node *t=head;
     node *pre=NULL;
     node*next=NULL;
     while(t!=NULL)
     {
        next=t->next;
        t->next=pre;
        pre=t;
        t=next;
    }
    return pre;
 }
main()
{
    int choice;
    int val,pos;
    while(-1)
    {
    cout<<"\n1.Insert at any specified position."<<endl
        <<"2.Insert in the beginning."<<endl
        <<"3.Insert at the end."<<endl
        <<"4.Delete an element at any specified position."<<endl
        <<"5.Delete an element with a key."<<endl
        <<"6.Display the list."<<endl
        <<"7.Search for an element."<<endl
        <<"8.Reverse the list."<<endl
        <<"Press 0 to exit."<<endl;
    cout<<"\nEnter your choice: ";
    cin>>choice;
    switch(choice)
    {
        case 1:cout<<"Enter value and position of the element respectively: ";
        cin>>val>>pos;
            insert_pos(val,pos);
            break;
        case 2:cout<<"Enter value to be inserted: ";
        cin>>val;
        insert_beg(val);
        break;
        case 3:cout<<"Enter value to be inserted: ";
        cin>>val;
        insert_end(val);
        break;
        case 4:cout<<"Enter position of the element: ";
        cin>>pos;
        delete_pos(pos);
        break;
        case 5:cout<<"Enter value to be deleted: ";
        cin>>val;
        delete_key(val);
        break;
        case 6:display(head);
        break;
        case 7:cout<<"Enter value to be searched: ";
        cin>>val;
        search(val);
        break;
        case 8:head=reverse(head);
        break;
        case 0:return 0;
        default:cout<<"Invalid choice!";
    }
    }
}
