#include <bits/stdc++.h>
using namespace std;

string replaceDigits(string s)
{
    int n = size(s);
    if(n == 1 || n==0) return s;

    for(int i=1;i<n;i+=2)
    {
        s[i] = s[i-1] + s[i] - '0';
    }

    return s;
}

int main()
{
    string s;
    cout<<"enter the string with alternate charector and numbers: ";
    cin>>s;

    s = replaceDigits(s);

    cout<<" after replacing: "<<s;
}