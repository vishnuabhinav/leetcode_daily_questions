#include <bits/stdc++.h>
using namespace std;

void findingmatch( /* char c1, char c2, */ vector<vector<char>>& mappings , bool (&mp)[128][128])
{
    // for(int i=0;i<size(mappings); i++)
    // {
    //     if(mappings[i][0]==c1)
    //     {
    //         if( mappings[i][1]==c2)
    //         {
    //             return true;
    //         }
    //     }
    // }

    // return false;

    //instead of scarching in the map i can store every thing in the 2d array (idea from gpt)
    
    for(auto c : mappings)
    {
        mp[c[0]][c[1]] = 1; 
    }

}

bool hellper(string & s , int m, int n, string & sub, vector<vector<char>> & mappings , bool (&mp)[128][128])
{
    for(int i=m;i<n;i++)
    {
        if(sub[i-m] != s[i])
        {
            if(! mp[sub[i-m]][s[i]])
            {
                return false;
            }
        }
    }

    return true;
}

bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
    // calling the helper for the recursion ;
    int i=0;
    int j=size(sub);
    int n = size(s);

    bool mp[128][128] ={};
    findingmatch(mappings , mp);

    for( i=0 ; i+j<n ; i++)
    {
        if(hellper(s, i, i+j , sub, mappings, mp)) return true;
    }

    return false ;
}

