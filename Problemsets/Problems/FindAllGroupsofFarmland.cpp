#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        vector<vector<int>>ans;
        int n=land.size();
        int m=land[0].size();
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(land[i][j]==1){
                    int x1=i,y1=j,x2=i,y2=j;
                    while(x2+1<n && land[x2+1][j]==1)x2++;
                    while(y2+1<m && land[i][y2+1]==1)y2++;
                    ans.push_back({x1,y1,x2,y2});
                    for(int x=x1;x<=x2;x++){
                        for(int y=y1;y<=y2;y++){
                            land[x][y]=0;
                        }
                    }
                }
            }
        }
        return ans;
    }
};
