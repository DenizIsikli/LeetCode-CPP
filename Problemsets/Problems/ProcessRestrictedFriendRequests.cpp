#include<bits/stdc++.h>
using namespace std;
class MyDSU {
private:
    vector<int> parent;
public:
    MyDSU(int n) {
        parent.resize(n);
        for (int i = 0; i < n; i++)
            parent[i] = i;
    }
    int find(int x) {
        if (parent[x] == x)
            return x;
        return parent[x] = find(parent[x]);
    }
    void unionSet(int x, int y) {
        int rootX = find(x);
        int rootY = find(y);
        if (rootX != rootY)
            parent[rootX] = rootY;
    }
};
class Solution {
public:
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        MyDSU dsu(n);
        vector<bool>ans;
        for(auto&req:requests){
            int req0=dsu.find(req[0]),req1=dsu.find(req[1]);
            if(dsu.find(req[0])==dsu.find(req[1]))ans.push_back(true);
            else{
                int f=1;
                for(auto&res:restrictions){
                    int res0=dsu.find(res[0]),res1=dsu.find(res[1]);
                    if(res0==req0&&res1==req1){ans.push_back(false);f=0;break;}
                    if(res0==req1&&res1==req0){ans.push_back(false);f=0;break;}
                }
                if(f==1){
                    ans.push_back(true);
                    dsu.unionSet(req[0],req[1]);
                }
            }
        }
        return ans;
    }
};
