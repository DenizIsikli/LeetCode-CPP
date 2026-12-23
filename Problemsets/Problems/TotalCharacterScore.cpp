#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        vector<int>fq(26,0);
        for(auto&c:word)fq[c-'a']++;
        int ans=0;
        for(int i=0;i<chars.size();i++){
            ans+=min(fq[chars[i]-'a'],limits[i]);
        }
        return ans;
    }
};
