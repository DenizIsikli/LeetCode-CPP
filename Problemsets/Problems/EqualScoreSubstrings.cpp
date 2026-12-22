#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    bool scoreBalance(string s) {
        int n=s.size();
        vector<int>pre(n+1,0);
        for(int i=0;i<n;i++){
            pre[i+1]=pre[i]+(s[i]-'a'+1);
        }
        for(int i=0;i<n;i++){
            int lftsm=pre[i+1];
            int rhtsm=pre[n]-pre[i+1];
            if(lftsm==rhtsm)return true;
        }
        return false;
    }
};
