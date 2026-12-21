#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int minimumRightShifts(vector<int>& nums) {
        int n=nums.size();
        int mnidx=ranges::min_element(nums)-nums.begin();
        for(int k=mnidx;k<mnidx+n-1;k++){
            if(nums[k%n]>nums[(k+1)%n])return -1;
        }
        return (n-mnidx)%n;
    }
};

// class SolutionAlternative {
// public:
//     int minimumRightShifts(vector<int>& nums) {
//         int n=nums.size();
//         int mnidx=ranges::min_element(nums)-nums.begin();
//         for(int k=0;k<n-1;k++){
//             if(nums[(mnidx+k)%n]>nums[(mnidx+k+1)%n])return -1;
//         }
//         return (n-mnidx)%n;
//     }
// };
