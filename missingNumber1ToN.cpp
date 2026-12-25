//Find the missing number from 1 to N
#include<bits/stdc++.h>
using namespace std;
int main(){

   
        int n;
        cin>>n;
        int nums[n]={1,2,4,5};
        // for(int i=0;i<n;i++){
        //     cin>>nums[i];
        // }
        int ans=0;
        for(int i=1;i<=n;i++){
            ans=ans^i;
        }
        for(int i=0;i<n;i++){
            ans=ans^nums[i];
        }
        cout<<"The missing number is:"<<ans;
        return 0;
        
}
