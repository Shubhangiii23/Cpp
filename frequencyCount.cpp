#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cout<<"Enter the array size:";
    cin>>n;
    vector<char> chars(n);
    cout<<"Enter the array elements:";
    for(int i=0;i<n;i++){
    cin>>chars[i];
    }
    for(int i=0;i<n;i++){
        int count=0;
        char ch=chars[i];
        while(i<n && chars[i]==ch){
            count++;
            i++;
        }
        cout<<"Count of "<<ch<<" is:"<<count<<endl;
        i--;
    }
    return 0;
}