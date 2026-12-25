#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int mostFrequentEven(vector<int>& nums) {
        map<int,int>fq;
        for(auto&x:nums)if(x%2==0)fq[x]++;
        int ans=INT_MAX,mx=0;
        for(auto&[x,y]:fq){
            if(y>mx){mx=y;ans=x;}
            else if(y==mx){ans=min(ans,x);}
        }
        return ans==INT_MAX?-1:ans;
    }
};
