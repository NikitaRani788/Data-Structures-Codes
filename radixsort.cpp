#include<iostream>
#include<math.h>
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
int main()
{
  int n,max,j,i,b,a[100],k,digits;
  cout<<"Enter the size of array: ";
  cin>>n;
  for(i=0;i<n;i++)
  {
     cout<<"Enter "<<i<<" element: ";
     cin>>a[i];
  }
  max=a[0];
  for(i=1;i<n;i++)
  {
     if(a[i]>max)
     max=a[i];
  }
  while(max!=0)
  {
      max=max/10;
      digits++;
  }
  for(i=0;i<digits;i++)
  {
  node * digit[10]={0};
      for(j=0;j<n;j++)
      {
        k=(a[j]/((int)pow(10,i)))%10;
       node*m=new node(a[j]);
        if(digit[k]==NULL) digit[k]=m;
          else
          {
              node*t=digit[k];
          while(t->next!=NULL)t=t->next;
          t->next=m;
          }

      }
      j=0;
      for(b=0;b<10;b++)
      {
      node* t=digit[b];
          while(t!=NULL)
          {
          a[j++]=t->info;
          t=t->next;
          }
      }
  }
  cout<<"\n\nSorted Array:\n";
  for(i=0;i<n;i++)
  {
     cout<<a[i]<<endl;
  }
}
