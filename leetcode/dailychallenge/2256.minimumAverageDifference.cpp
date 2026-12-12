#include<bits/stdc++.h>
using namespace std;

#include <cmath>
#include <cfenv>


int minimumAverageDifference(vector<int>& nums) {
    // finding the complete average first
    int  n = size(nums);
    double avg2 =0;
    for(int i=0;i<n;i++)
    {
        avg2 = avg2 + nums[i];
    }

    avg2 = avg2/n ;
    double avg1 =0;
    int mindif = INT_MAX;
    int minind = 0  ;
    for(int i=0;i<n-1;i++)
    {
        avg1 = ((avg1*i) + nums[i])/(i+1);
        avg2 = ((avg2*(n-i)) - nums[i])/(n - (i+1));

        cout<<"for ind : "<<i<<" avg1: "<<avg1<<" avg2: "<<avg2<<" absalute diff: "<<abs(avg1- avg2)<<endl;

        if(nearbyint(abs(avg1-avg2)) < mindif){
            mindif = nearbyint(abs(avg1-avg2));
            minind = i;
        }
    }

    avg1 = ((avg1*(n-1)) + nums[n-1])/(n);
    avg2 =0;
    if(nearbyint(avg1) < mindif)
    {
        cout<<"for ind : "<<n-1<<" avg1: "<<avg1<<" avg2: "<<avg2<<" absalute diff: "<<abs(avg1- avg2)<<endl;
        mindif = nearbyint(avg1);
        minind = n-1;
    }
    
    return minind;
}

//////////////////////////////////////////// gpt


int minimumAverageDifference1(vector<int>& nums) {
    // finding the complete average first
    int  n = size(nums);
    long long avg2 =0;
    long long avg1 =0;

    for(int i=0;i<n;i++)
    {
        avg2 = avg2 + nums[i]; 
    }
    
    int mindif = INT_MAX;
    int minind = 0  ;
    for(int i=0;i<n;i++)
    {
        avg1 = (avg1 + nums[i]);
        avg2 = (avg2 - nums[i]);

        long long average1 = avg1/(i+1);
        long long average2 = (i == n-1) ? 0 : avg2/(n-(i+1));

        long long diff = abs(average1 - average2);

        // cout<<"for ind : "<<i<<" avg1: "<<avg1<<" avg2: "<<avg2<<" absalute diff: "<<abs(avg1- avg2)<<endl;

        if(diff < mindif){
            mindif =diff;
            minind = i;
        }
    }

    return minind;
}




int main()
{
    int n ;
    cout<<"enter the size of array: ";
    cin>>n;
    vector<int> nums(n);
    cout<<"enter the elements of the array : ";
    for(int i=0;i<n;i++)
    {
        cin>>nums[i];
    }

    int mindiffind = minimumAverageDifference1(nums);
    cout<<"the minimum average difference : " <<mindiffind;

    return 0;
}