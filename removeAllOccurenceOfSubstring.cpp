//Given two strings s and part, perform the following operation on s until all occurrences of the substring part are removed:
// Find the leftmost occurrence of the substring part and remove it from s.
// Return s after removing all occurrences of part.
// A substring is a contiguous sequence of characters in a string.
#include<bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    cout<<"Enter the string:";
    cin>>s;
    string part;
    cout<<"Enter the part:";
    cin>>part;
    while(s.length()>0 && (s.find(part)<s.length())){
        s.erase(s.find(part),part.length());
    }
    cout<<"The final string is:"<<s;
    return 0;
}
