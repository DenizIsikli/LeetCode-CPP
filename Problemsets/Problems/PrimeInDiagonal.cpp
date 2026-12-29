#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int diagonalPrime(vector<vector<int>>& nums) {
        int mx=0;
        auto isPrime=[&](int n){
            if(n<2)return false;
            for(int i=2;i*i<=n;i++){
                if(n%i==0)return false;
            }
            return true;
        };
        for(int i=0;i<nums.size();i++){
            if(isPrime(nums[i][i])){
                mx=max(mx,nums[i][i]);
            }
        }
        for(int i=0;i<nums.size();i++){
            if(isPrime(nums[i][nums.size()-1-i])){
                mx=max(mx,nums[i][nums.size()-1-i]);
            }
        }
        return mx;
    }
};
