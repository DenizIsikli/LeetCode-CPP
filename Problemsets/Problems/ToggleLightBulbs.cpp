#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int>v(101,0);
        for(auto&x:bulbs)v[x]^=1;
        vector<int>ans;
        for(int i=1;i<=100;i++){
            if(v[i])ans.push_back(i);
        }
        return ans;
    }
};

class SolutionOld {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int,int>fq;
        for(auto&x:bulbs)fq[x]++;
        vector<int>ans;
        for(auto[k,v]:fq){
            if(v&1)ans.push_back(k);
        }
        sort(ans.begin(),ans.end());
        return ans;
    }
};
