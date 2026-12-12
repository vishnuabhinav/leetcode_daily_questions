#include<bits/stdc++.h>
using namespace std;

// for every element in s check in t; if we have 2 or more unmatched then false;
////////////////////////////////////////// THIS APPROACH IS NOT SUTABLE ///////
// for finding first occurence of the given element;
int find(string t , char c, int j, int m)
{
    for(;j<m;j++)
    {
        if(t[j] == c)
        {
            return j;
        }
    }

    return -1;
}

bool canMakeSubsequence(string s, string t) {
    int n = size(s);
    int m = size(t);

    if(n>m) return false;

    int cnt =0;
    int prej = 0;
    int j=0;

    for(int i=0;i<n;i++)
    {
        int k = find(t, s[i], j, m);
        if(k==-1 )
        {
            if(cnt==1) return false;
            cnt++;
            j++;
            continue;
        }
        if(k+1 == m)
        {
            if(i+1 != n)
            {
                if(cnt==0)
                {
                    cnt++;
                    j ++;        // it means i am replacing this index element;
                    continue;
                }
                else return false;
            }
            else return false;
        }
        else j = k+1;
    }

    return true;
}


///////// leetcode hints;

// can make a cheking func which check is it subsequence 

int checksub(string sub , string str)
{
    // this check whether sub is substring of str or not ;
    int i=0;
    int j=0;

    int n = size(sub);
    int m = size(str);
    if(n>m) return -2;

    int last = -1;

    while(i<n && j<m)
    {
        if(sub[i] == str[j])
        {
            i++;
            j++;
        }
        else j++;
    }
}

bool canMakeSubsequence(string s, string t) {
    int n = size(s);
    int m = size(t);

    if(m<n) return false ;
    int last =-1;

    
}