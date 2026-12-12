#include<bits/stdc++.h>
using namespace std;
/////////////////////////////////////////////////// own approach //////////////////////////////////////////////////////
string resultingString(string s)
{
    // check if there is any adjecent combination if there remove it; 
    int n = size(s);
    if(n==1) return s;

    int i=0;
    while(i<n-1)
    {
        if(s[i]-s[i+1]==1 || s[i]-s[i+1]==-1 || s[i]-s[i+1]=='a'-'z' || s[i]-s[i+1]=='z'-'a')
        {          
            
            s.erase(i,2);
            
            n = n-2;
            cout<<"at i : "<<i<<" s: "<<s<<endl;
            if(i>0)
            {
                i--;
            }
        }
        else
        {
            i++;
        }
    }
     
    return s;
}

/////////////////////////////////////////////// from leetcode ///////////////////////////////////////////////////////////////////
string resultingStringL(string s)
{
    string st;
    for(auto c:s)
    {
        if(!empty(st) && (abs(c-st.back())==1  ||  abs(c-st.back())==25))
        {
            st.pop_back();
        }
        else 
        {
            st.push_back(c);
        }
    }

    return st;
}

int main()
{
    string s;
    cout<<"enter the string: ";
    cin>>s;

    string ans;
    ans = resultingString(s);

    cout<<"the resulting string is : "<< ans;

    return 0;
}