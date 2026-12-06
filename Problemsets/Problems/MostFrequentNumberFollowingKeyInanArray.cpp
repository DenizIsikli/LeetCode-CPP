#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int mostFrequent(vector<int>& nums, int key) {
        vector<int>v;
        for(int i=0;i<nums.size()-1;i++){
            if(nums[i]==key)v.push_back(nums[i+1]);
        }
        int mx=0,x;
        for(int i=0;i<v.size();i++){
            int cnt=0;
            for(int j=0;j<v.size();j++){
                if(v[i]==v[j])cnt++;
            }
            if(cnt>mx){
                mx=cnt;
                x=v[i];
            }
        }
        return x;
    }
};
