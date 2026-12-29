#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int maxDivScore(vector<int>& nums, vector<int>& divisors) {
        int ans=0,divisor=INT_MAX;
        for(auto&x:divisors){
            int cnt=0;
            for(auto&y:nums){
                if(y%x==0)cnt++;
            }
            if(cnt>ans)ans=cnt,divisor=x;
            else if(cnt==ans)divisor=min(divisor,x);
        }
        return divisor;
    }
};
