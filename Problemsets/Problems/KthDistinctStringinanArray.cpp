#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int>mp;
        for(auto&c:arr)mp[c]++;
        for(auto&c:arr){
            if(mp[c]==1){
                if(k==1)return c;
                k--;
            }
        }
        return "";
    }
};
