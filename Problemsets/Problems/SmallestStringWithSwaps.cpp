#include<bits/stdc++.h>
using namespace std;
class DSU {
    public:
    vector<int>parent;
    DSU(int n) {
        parent.resize(n);
        iota(parent.begin(), parent.end(), 0);
    }
    int find(int x) {
        if(parent[x] != x) {
            parent[x] = find(parent[x]);
        }
        return parent[x];
    }
    void unionSet(int x, int y) {
        int rootX = find(x);
        int rootY = find(y);
        if(rootX != rootY) {
            parent[rootY] = rootX;
        }
    }
};
class Solution {
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n=s.size();
        DSU dsu(n);
        for(auto&p:pairs)dsu.unionSet(p[0],p[1]);
        unordered_map<int,vector<int>>grp;
        for(int i=0;i<n;i++){
            grp[dsu.find(i)].push_back(i);
        }
        string ans=s;
        for(auto&g:grp){
            vector<int>idx=g.second;
            string chars;
            for(auto&i:idx)chars+=s[i];
            sort(idx.begin(),idx.end());
            sort(chars.begin(),chars.end());
            for(int i=0;i<idx.size();i++){
                ans[idx[i]]=chars[i];
            }
        }
        return ans;
    }
};
