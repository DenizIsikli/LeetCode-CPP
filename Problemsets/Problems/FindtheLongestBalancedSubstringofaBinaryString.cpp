#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int findTheLongestBalancedSubstring(string s) {
        int z=0,o=0,ans=INT_MIN;
        int prev=-1;
        for(auto&c:s){
            if(c=='0'){
                if(prev==1){
                    ans=max(ans,min(z,o)*2);
                    z=1;
                    o=0;
                }else{z++;}
            }else{
                o++;
            }
            prev=c-'0';
        }
        ans=max(ans,min(z,o)*2);
        return ans==INT_MIN?0:ans;
    }
};
