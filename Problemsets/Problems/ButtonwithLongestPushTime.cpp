#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int buttonWithLongestTime(vector<vector<int>>& events) {
        int mxpnt=events[0][0],mx=events[0][1];
        for(int i=1;i<(int)events.size();i++){
            auto pre=events[i-1],cur=events[i];
            int diff=cur[1]-pre[1];
            if(diff>mx||(diff==mx&&cur[0]<mxpnt)){mxpnt=cur[0];mx=diff;}
        }
        return mxpnt;
    }
};
