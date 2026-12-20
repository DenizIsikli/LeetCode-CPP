#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n=nums.size();
        long long sm=0;
        for(int i=0;i<n;i++){
            int mn=nums[i],mx=nums[i];
            for(int j=i+1;j<n;j++){
                mn=min(mn,nums[j]);
                mx=max(mx,nums[j]);
                sm+=(long long)mx-mn;
            }
        }
        return sm;
    }
};
