#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    bool canFormArray(vector<int>& arr, vector<vector<int>>& pieces) {
        unordered_map<int,vector<int>>mp;
        for(auto&x:pieces)mp[x[0]]=x;
        vector<int>ans;
        for(auto&x:arr){
            if(mp.count(x)){
                ans.insert(ans.end(),mp[x].begin(),mp[x].end());
            }
        }
        return ans==arr;
    }
};
