#include<bits/stdc++.h>
using namespace std;

// we need to delete some elements from "s" to make its overal no.of charectors =k;
int minDeletion(string s, int k) 
{
    // find the frequency 
    int n = size(s);
    vector<int> freq(26,0);  // (charector , freq);

    for(char c: s)
    {
        freq[c-'a']++;
    }

    sort(freq.begin(),freq.end());

    int i = 0;
    int dis_char = 26;
    int cnt =0;
    while(i<26 && dis_char > k)
    {
        cnt+= freq[i];
        dis_char--;
        i++;
    }

    return cnt ;
}
