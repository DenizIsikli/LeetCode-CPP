#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    vector<int> mostVisited(int n, vector<int>& rounds) {
        vector<int>ans(n,0);
        for(int i=1;i<rounds.size();i++){
            int l=rounds[i-1],r=rounds[i];
            int idx=l;
            while(idx!=r){
                ans[idx-1]++;
                idx++;
                if(idx>n)idx=1;
            }
        }
        ans[rounds.back()-1]++;
        int mx=*max_element(ans.begin(),ans.end());
        vector<int>res;
        for(int i=0;i<n;i++)if(ans[i]==mx)res.push_back(i+1);
        return res;
    }
};
