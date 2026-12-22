#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int minDeletion(string s, int k) {
        int v[26]={0};
        for(auto&c:s)v[c-'a']++;
        sort(v,v+26);
        int ans=0;
        for(int i=0;i<26-k;i++)ans+=v[i];
        return ans;
    }
};
