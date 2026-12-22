#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    bool consecutiveSetBits(int n) {
        bitset<32>bits(n);
        int cnt=0;
        for(int i=1;i<32;i++){
            if(bits[i]==1&&bits[i-1]==1){
                cnt++;
                if(cnt>1){return false;}
            }
        }
        return cnt==1;
    }
};
