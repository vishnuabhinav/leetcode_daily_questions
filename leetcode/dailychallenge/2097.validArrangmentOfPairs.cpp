#include<bits/stdc++.h>
using namespace std;

vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
    vector<vector<int>> ans;
    int n = size(pairs);
    ans.push_back(pairs[0]);
    int first = pairs[0][0];
    int second = pairs[0][1];



    while(size(ans)<n)
    {
        for(int i=0;i<n;i++)
        {
            if(first== pairs[i][1])
            {
                ans.insert(ans.begin(),pairs[i]);
            }
            else if(second == pairs[i][0])
            {
                ans.insert(ans.end()-1, pairs[i]);
            }
        }
    }
    return ans;
}

int main()
{
    int n;
    cin>>n;
    vector<vector<int>> pairs(n,vector<int>(2));
    cout<<"enter the pairs: ";
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<2;j++)
        {
            cin>>pairs[i][j];
        }
    }
}