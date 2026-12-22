#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int smallestAbsent(vector<int>& nums) {
        double sm=accumulate(nums.begin(),nums.end(),0);
        double avg=sm/nums.size();
        int cnt=1;
        while(true){
            if(cnt>avg&&find(nums.begin(),nums.end(),cnt)==nums.end()){
                return cnt;
            }
            cnt++;
        }
        return -1;
    }
};
