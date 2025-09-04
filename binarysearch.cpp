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
    int mid,sp=0,ep=n-1;
    while(sp<=ep)
    {
        mid=(sp+ep)/2;
        if(arr[mid]==item)
        {
            cout<<"The element located at index "<<mid;
            return 0;
        }
        else if(arr[mid]>item)
        {
            ep=mid-1;
        }
        else
            sp=mid+1;
    }
        cout<<"Element not found!";
        return 0;
}

