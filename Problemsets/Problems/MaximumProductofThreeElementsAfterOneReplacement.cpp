#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long x=1e5;
        int n=nums.size();
        sort(nums.begin(),nums.end());
        long long p1=x*llabs((long long)nums[n-1]*nums[n-2]);
        long long p2=x*llabs((long long)nums[0]*nums[1]);
        long long p3=x*llabs((long long)nums[n-1]*nums[0]);
        return max({p1,p2,p3});
    }
};
