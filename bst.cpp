#include<iostream>
using namespace std;
struct tree
{
    int data;
    tree *left;
    tree *right;
    tree(int value)
    {
        data=value;
        left=right=nullptr;
    }
};
tree *root=nullptr;
tree *insert(tree *root,int val)
{
    if(root==nullptr)
    {
      return new tree(val);
    }
    if(val < root->data)
    {
        root->left=insert(root->left,val);
    }
    else
    {
        root->right=insert(root->right,val);
    }
    return root;
}
bool search(tree *root,int value)//searching an element
{
              if(root==NULL)
              {
                  cout<<"Element not found!"<<endl;
                return false;
              }
              else  if(root->data==value)
            {
                 return true;
            }
            else if(root->data>value)
            {
                return search(root->left,value);
            }
            else
            {
               return search(root->right,value);
            }
}
void inOrder(tree *root)
{
    if(root==nullptr)return;
    inOrder(root->left);
    cout<< root->data <<"\t";
    inOrder(root->right);
}
void preOrder(tree *root)
{
    if(root==nullptr)return;
    cout<< root->data <<"\t";
    preOrder(root->left);
    preOrder(root->right);
}
void postOrder(tree *root)
{
    if(root==nullptr)return;
    postOrder(root->left);
    postOrder(root->right);
    cout<< root->data <<"\t";
}
tree *deletet(tree *root,int val)
{
    if(root==nullptr)
    {
        cout<<"Element not found";
        return nullptr;
    }
    if(root->data==val)
    {
    if(root->left==NULL && root->right==NULL)//no children
     {
         delete root;
         return nullptr;
     }
     else if(root->left==NULL )//has right child
     {
         tree *p=root->right;
         delete root;
         return p;
     }
     else if(root->right==NULL )//has left child
     {
         tree *p=root->left;
         delete root;
         return  p;
     }
     else//both children
     {
         tree *m=root->left;
         while(m->right!=NULL)
            m=m->right;//rightmost element
         root->data=m->data;
         root->left=deletet(root->left,m->data);
     }
     cout<<"Deleted Successfully!"<<endl;
      return root;
    }
    else if(root->data>val)
            {
                root->left=deletet(root->left,val);
            }
    else if(root->data<val)
            {
               root->right=deletet(root->right,val);
            }
}
int main()
{
    int choice,value;
    while(-1)
    {
       cout<<endl<<"1.Insert an element"<<endl<<
             "2.Inorder traversal"<<endl<<
             "3.Prerder traversal"<<endl<<
             "4.Postorder traversal"<<endl<<
             "5.Search for an element"<<endl<<
             "6.Delete an element"<<endl<<
             "Press 0 to exit"<<endl<<
             "Enter your choice:";
       cin>>choice;
       switch(choice)
       {
           case 1:cout<<"Enter the value of an element:";
           cin>>value;
           root=insert(root,value);
           break;
           case 2:inOrder(root);
           cout<<endl;
           break;
           case 3:preOrder(root);
           cout<<endl;
           break;
           case 4:postOrder(root);
           cout<<endl;
           break;
           case 5:cout<<"Enter the element to be searched:";
           cin>>value;
           if(search(root,value))cout<<"Element present"<<endl;
           break;
           case 6:cout<<"Enter the element to be deleted:";
           cin>>value;
           root=deletet(root,value);
           break;
           case 0:return 0;
           break;
           default:cout<<"Invalid Choice!"<<endl;
       }

    }
}
