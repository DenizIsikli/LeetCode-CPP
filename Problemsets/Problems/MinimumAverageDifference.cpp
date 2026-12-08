#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        vector<long long>pre(n+1,0);
        for(int i=0;i<n;i++)pre[i+1]=pre[i]+nums[i];
        long long best=LLONG_MAX;
        int idx=0;
        for(int i=0;i<n;i++){
            long long l=pre[i+1]/(i+1);
            long long r=(n-i-1>0)?(pre[n]-pre[i+1])/(n-i-1):0;
            long long d=llabs(l-r);
            if(d<best){best=d;idx=i;}
        }
        return idx;
    }
};
