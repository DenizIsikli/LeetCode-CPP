#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int getMaximumGenerated(int n) {
        vector<int>v(n+1);
        int mx=INT_MIN;
        for(int i=0;i<=n;i++){
            if(i<2)v[i]=i;
            else if(i&1)v[i]=v[i/2]+v[i/2+1];
            else v[i]=v[i/2];
            mx=max(mx,v[i]);
        }
        return mx;
    }
};
