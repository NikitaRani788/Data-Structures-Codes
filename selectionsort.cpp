#include<iostream>
using namespace std;
int main()
{
    int n,arr[100];
    cout<<"Enter size of array: ";
    cin>>n;
    for(int i=0;i<n;i++)
    {
        cout<<"Enter "<<i<<" element: ";
        cin>>arr[i];
    }
    int small;
  for(int i=0;i<n;i++)
    {
        small=i;
        for(int j=i+1;j<n;j++)
        {
            if(arr[j]<arr[small])
            {
                small=j;
            }
        }
        if(small!=i)
        {
            int t=arr[i];
            arr[i]=arr[small];
            arr[small]=t;

        }
    }
    cout<<"Sorted array:";
    for(int i=0;i<n;i++)
    {
        cout<<arr[i]<<endl;
    }
}

