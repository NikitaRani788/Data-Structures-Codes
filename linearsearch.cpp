#include<iostream>
using namespace std;
int main()
{
    int n,item,arr[100];
    cout<<"Enter size of array: ";
    cin>>n;
    for(int i=0;i<n;i++)
    {
        cout<<"Enter "<<i<<" element: ";
        cin>>arr[i];
    }
    cout<<"Enter element to be found: ";
    cin>>item;
    int i;
    for(i=0;i<n;i++)
    {
        if(arr[i]==item)
        {
            cout<<"The element located at index "<<i;
            break;
        }
    }
    if(i==n)
        cout<<"Element not found!";
}
