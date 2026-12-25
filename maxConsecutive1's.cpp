#include<bits/stdc++.h>
using namespace std;
int main(){

        int count=0;
        int maxi=0;
        int n;
        cin>>n;
        int nums[n];
        for(int i=0;i<n;i++){
            cin>>nums[n];
        }
        //cin>>n;
        for(int i=0;i<n;i++){
            if(nums[i]==1){
                count++;
                maxi=max(maxi,count);
            }
            else
            count=0;
        }
        return maxi;
}
