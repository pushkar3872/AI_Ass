#include<bits/stdc++.h>
using namespace std;


void selection_sort(vector<int>arr,int n)
{

    for(int i=0; i<n; i++)
    {
        int minidx = i;

        for(int j=i+1; j<n; j++)
        {
            if(arr[j]< arr[minidx])
            {
                minidx=j;
            }
        }
        swap(arr[i],arr[minidx]);
    }



    cout<<"Printing the sorted array:";

    for(int i=0; i<n; i++)
    {
        cout<<arr[i]<<" ";
    }

    
}

int main()
{
    int n;
    cout<<"Enter the no of the elements of the array:";
    cin>>n;

    vector<int>arr(n);
    for(int i=0; i<n; i++)
    {
        cin>>arr[i];
    }

    selection_sort(arr,n);
    return 0;
}