#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cout<<"Enter the size of the array:";
    cin>>n;
    cout<<"Enter the elements of the array:";
    int nums[n];
    for(int i=0;i<n;i++)
    {
        cin>>nums[i];
    }
    int largest = INT_MIN;
    int second = INT_MIN;

    for (int i = 0; i < n; i++) {

        if (nums[i] > largest) {
            second = largest;
            largest = nums[i];
        }
        else if (nums[i] < largest && nums[i] > second) {
            second = nums[i];
        }
    }

    if (second == INT_MIN) return -1;
    cout<<"The second largest element of the array is:"<<second;
   //cout<<second;
   return 0;
 }
