#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    vector<int> findValidElements(vector<int>& nums) {
        int n=nums.size();
        if(n==1||n==2){return nums;}
        vector<int>v={nums[0]};
        vector<int>sufmx(n+1,INT_MIN);
        for(int i=n-1;i>=0;i--){
            sufmx[i]=max(sufmx[i+1],nums[i]);
        }
        int prevmx=nums[0];
        for(int i=1;i<n-1;i++){
            if(nums[i]>prevmx){v.push_back(nums[i]);prevmx=nums[i];}
            else if(nums[i]>sufmx[i+1]){v.push_back(nums[i]);}
        }
        v.push_back(nums[n-1]);
        return v;
    }
};
