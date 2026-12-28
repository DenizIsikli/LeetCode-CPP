#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int minLights(vector<int>& lights) {
        int n=lights.size();
        vector<int>diff(n+1,0);
        for(int i=0;i<n;i++){
            if(lights[i]==0)continue;
            diff[max(0,i-lights[i])]++;
            diff[min(n,i+lights[i]+1)]--;
        }
        int ans=0,elum=0,nextfree=0;
        for(int i=0;i<n;i++){
            elum+=diff[i];
            if(elum>0||i<nextfree)continue;
            ans++;
            nextfree=i+3;
        }
        return ans;
    }
};
