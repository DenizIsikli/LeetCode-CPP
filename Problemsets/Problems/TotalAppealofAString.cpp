#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    long long appealSum(string s) {
        int n=s.size();
        vector<int>v(26,-1);
        long long ans=0;
        for(int i=0;i<n;i++){
            ans+=1LL*(i-v[s[i]-'a'])*(n-i);
            v[s[i]-'a']=i;
        }
        return ans;
    }
};
