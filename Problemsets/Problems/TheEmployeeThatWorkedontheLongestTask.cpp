#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int hardestWorker(int n, vector<vector<int>>& logs) {
        vector<int>v(n,0);
        v[logs[0][0]]=logs[0][1];
        for(int i=1;i<logs.size();i++){
            int t=logs[i][1]-logs[i-1][1];
            if(t>v[logs[i][0]])v[logs[i][0]]=t;
        }
        int id=0,mx=INT_MIN;
        for(int i=0;i<n;i++){
            int x=v[i];
            if(x>mx)id=i,mx=x;
            else if(x==mx)id=min(id,i);
        }
        return id;
    }
};
