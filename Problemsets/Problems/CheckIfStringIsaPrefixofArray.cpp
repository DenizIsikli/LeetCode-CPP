#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string ans="";
        for(auto&w:words){
            if(find(s.begin(),s.end(),w[0])==s.end())break;
            ans+=w;
            if(ans==s)return true;
        }
        return ans==s;
    }
};
