#include<bits/stdc++.h>
using namespace std;
int main(){

        int n;
        cin>>n;
        int nums[n];
        for(int i=0;i<n;i++){
            cin>>nums[i];
        }
        int j=0;
        int temp;
        for(int i=0;i<n;i++){
            if(nums[i]!=0){
                temp=nums[i];
                nums[i]=nums[j];
                nums[j]=temp;
                j++;
            }
        }
        for(int i=0;i<n;i++){
            cout<<nums[i];
        }
    }