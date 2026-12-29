#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int captureForts(vector<int>& forts) {
        int mx=0;
        for(int i=0;i<forts.size();i++){
            if(forts[i]==1){
                int idx=i+1;
                while(idx<forts.size()&&forts[idx]==0){
                    idx++;
                }
                if(idx<forts.size()&&forts[idx]==-1){
                    mx=max(mx,idx-i-1);
                }
            }
        }
        for(int i=forts.size()-1;i>=0;i--){
            if(forts[i]==1){
                int idx=i-1;
                while(idx>=0&&forts[idx]==0){
                    idx--;
                }
                if(idx>=0&&forts[idx]==-1){
                    mx=max(mx,i-idx-1);
                }
            }
        }
        return mx;
    }
};
