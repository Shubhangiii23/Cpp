#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cout<<"Enter the size of the array:";
    cin>>n;
    int k;
    cout<<"Enter the number of rotations:";
    cin>>k;
    cout<<"Enter the elements of the array:";
    int arr[n];
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }
    cout<<"The given array is:";
    for(int i=0;i<n;i++){
        cout<<arr[i];
    }
    int temp=arr[0];
    for(int j=0;j<k;j++){
        for(int i=1;i<n;i++){
        arr[i-1]=arr[i];
        }
    }
    arr[n-1]=temp;
    cout<<endl;
    for(int i=0;i<n;i++){
        cout<<arr[i];
    }
    return 0;
}