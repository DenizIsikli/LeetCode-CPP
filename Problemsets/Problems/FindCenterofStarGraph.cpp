#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int,int>fq;
        for(auto&edge:edges){
            fq[edge[0]]++;
            fq[edge[1]]++;
        }
        for(auto&[node,count]:fq){
            if(count==edges.size()){
                return node;
            }
        }
        return -1;
    }
};
