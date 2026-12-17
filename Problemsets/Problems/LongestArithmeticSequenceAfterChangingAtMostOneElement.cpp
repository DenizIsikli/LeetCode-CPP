#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n=nums.size();
        vector<int>left(n,1),right(n,1);
        int prev=-1;
        for(int i=1;i<n;i++)left[i]=(i>=2&&nums[i]-nums[i-1]==nums[i-1]-nums[i-2])?left[i-1]+1:2;
        for(int i=n-2;i>=0;i--)right[i]=(i<=n-3&&nums[i+1]-nums[i]==nums[i+2]-nums[i+1])?right[i+1]+1:2;
        int ans=min(ranges::max(left)+1,n);
        for(int i=1;i<=n-2;i++){
            if((nums[i+1]-nums[i-1])%2)continue;
            int d=(nums[i+1]-nums[i-1])/2;
            int l=(i>=2&&nums[i-1]-nums[i-2]==d)?left[i-1]:1;
            int r=(i<=n-3&&nums[i+2]-nums[i+1]==d)?right[i+1]:1;
            ans=max(ans,l+r+1);
        }
        return min(ans,n);
    }
};
