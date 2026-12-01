#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        set<int>st(nums.begin(),nums.end());
        for(auto&x:nums){
            string s=to_string(x);
            reverse(s.begin(),s.end());
            int y=stoi(s);
            if(st.find(y)==st.end())return x;
        }
        return -1;
    }
};
