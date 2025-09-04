#include <iostream>
using namespace std;
class node{
    public:
    int info;
    node*next;
};
node *head=NULL;
node *rear=NULL;
//insertion at end
void insert_end(int item){
    node*n=new node();
    n->info=item;
    n->next=NULL;
    if (head==NULL){
        head=n;
        rear=n;
        rear->next=head;
    }
    else {
        n->next=head;
        rear->next=n;
        rear=n;
    }
}
//insertion at beginning
 void insert_beg(int item){
    node*n=new node();
    n->info=item;
    n->next=NULL;
    if (head==NULL){
        head=n;
        rear=n;
        rear->next=head;
    }
    else {
        n->next=head;
        head=n;
        rear->next=head;
    }}
    //display the list
void display(){
    if (head==NULL){
        return;
    }
    else{
        node*t=head->next;
        cout<<head->info;
        while(t!=head){
            cout<<endl<<t->info;
            t=t->next;
        }
    }
}
//deletion of given key
void delete_key(int key){
  if(head==NULL)  {
      cout<<"\n empty!\n";
  }
  else{
      node *pre=head;
      node *t=head->next;
      if(head->info==key){
          head=head->next;
          rear->next=head;
          delete pre;
      }

      else{
          while(t!=head){
              if(t->info==key){
                  pre->next=t->next;
                  if(t==rear){
                      rear=pre;
                  }
                  delete t;
                  return;
              }
          }
          if(t==head){
              cout<<"\nnot found";
          }
      }
  }
}
int main() {
     int choice;
    int val,pos;
    while(-1)
    {
    cout<<"\n1.Insert in the beginning."<<endl
        <<"2.Insert at the end."<<endl
        <<"3.Delete an element with a key."<<endl
        <<"4.Display the list."<<endl
        <<"Press 0 to exit."<<endl;
    cout<<"\nEnter your choice: ";
    cin>>choice;
    switch(choice)
    {
        case 1:cout<<"Enter value to be inserted: ";
        cin>>val;
        insert_beg(val);
        break;
        case 2:cout<<"Enter value to be inserted: ";
        cin>>val;
        insert_end(val);
        break;
        case 3:cout<<"Enter value to be deleted: ";
        cin>>val;
        delete_key(val);
        break;
        case 4:display();
        break;
        case 0:return 0;
        default:cout<<"Invalid choice!";
}
}
}

