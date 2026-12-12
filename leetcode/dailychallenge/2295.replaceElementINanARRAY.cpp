#include<bits/stdc++.h>
using namespace std;

vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
    // find the operators[i][0] in nums and replace it ;
    int m = size(operations);
    int n = size(nums);
    for(int i=0;i<m;i++)
    {
        for(int j=0;i<n;j++)
        {
            if(operations[i][0] == nums[j])
            {
                nums[j] = operations[i][1];
                break;
            }
        }
    }

    return nums;
}

///////////////// using gpt ;
// using the map for the nums to find the index in nums faster ;
vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
    // find the operators[i][0] in nums and replace it ;
    int m = size(operations);
    int n = size(nums);

    map<int,int> mp ;
    for(int i=0;i<n;i++)
    {
        mp[nums[i]] = i;
    }

    for(int i=0;i<m;i++)
    {
        nums[mp[operations[i][0]]] = operations[i][1];

        mp[operations[i][1]] = mp[operations[i][0]];
        mp.erase(operations[i][0]);
    }

    return nums;
}