#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    bool canBeIncreasing(vector<int>& nums) {
        int cntfw=0,cntbw=0,mx=nums[0],mn=nums[nums.size()-1];
        for(int i=1;i<nums.size();i++){
            if(mx>=nums[i])cntfw++;
            mx=max(mx,nums[i]);
        }
        for(int i=nums.size()-2;i>=0;i--){
            if(mn<=nums[i])cntbw++;
            mn=min(mn,nums[i]);
        }
        if(cntfw>1&&cntbw>1)return false;
        return true;
    }
};
