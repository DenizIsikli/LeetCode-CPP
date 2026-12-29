#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    bool containsPattern(vector<int>& arr, int m, int k) {
        int n=arr.size();
        for(int i=0;i<=n-m*k;i++){
            int cnt=0;
            for(int j=i;j<=n-m;j+=m){
                if(equal(arr.begin()+i,arr.begin()+i+m,arr.begin()+j))cnt++;
                else break;
            }
            if(cnt>=k)return true;
        }
        return false;
    }
};
