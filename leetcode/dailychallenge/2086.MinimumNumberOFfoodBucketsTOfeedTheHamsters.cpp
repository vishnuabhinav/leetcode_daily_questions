#include<bits/stdc++.h>
using namespace std;

int minimumBuckets(string hamsters) {
    int n = size(hamsters);

    int cnt=0;
    int i=0;
    while(i<n)
    {
        if(hamsters[i]=='H')
        {
            if(i<n-1 && hamsters[i+1]!='H')
            {
                hamsters[i+1] = 'F';
                cnt++;
                i+=3;
            }
            else if(i==n-1 || hamsters[i+1]=='H')
            {
                if(i>0 && hamsters[i-1]!='H')
                {
                    hamsters[i-1] = 'F';
                    cnt++;
                    i++;
                }
                else
                {
                    return -1;
                }
            }
        }
        else 
        {
            i++;
        }
    }

    return cnt;
}