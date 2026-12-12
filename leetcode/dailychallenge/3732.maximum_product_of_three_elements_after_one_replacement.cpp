#include<bits/stdc++.h>
using namespace std;

// sort by absalute values and take the last 3 degits ;


long long maxProduct(vector<int>& nums) {
    
    sort(nums.begin(),nums.end());

    int n = size(nums);
    long long pro = 1;
    int i =0;
    int j =n-1;

    for(int k=0;k<2;k++)
    {
        if(abs(nums[i]) > abs(nums[j]))
        {
            pro = pro*abs(nums[i++]);
        }
        else pro = pro*abs(nums[j--]);
    }

    pro = pro*(100000);

    return abs(pro);

}