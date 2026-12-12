#include<bits/stdc++.h>
using namespace std;

int firstMatchingIndex(string s) {
    // s[i] = s[n-i-1];
    int n = size(s);

    for(int i=0;i<((n+1)/2);i++)
    {
        if(s[i]==s[n-i-1])
        {
            return i;
        }
    }
    return -1;
}

int main()
{
    string s;
    cout<<"enter the string: ";
    cin>>s;

    cout<<"the first matching index is: "<<firstMatchingIndex(s);

    return 0;
}