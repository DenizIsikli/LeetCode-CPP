#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    bool hasGroupsSizeX(vector<int>& deck) {
        unordered_map<int,int>fq;
        for(auto&x:deck)fq[x]++;
        int g=fq.begin()->second;
        for(auto&x:fq)g=__gcd(g,x.second);
        return g>=2;
    }
};
