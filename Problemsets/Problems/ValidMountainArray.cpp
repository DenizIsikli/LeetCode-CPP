#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    bool validMountainArray(vector<int>& arr) {
        int mx=*max_element(arr.begin(),arr.end());
        int mxidx=find(arr.begin(),arr.end(),mx)-arr.begin();
        for(int i=1;i<mxidx;i++)if(arr[i]<=arr[i-1])return false;
        for(int i=mxidx+1;i<arr.size();i++)if(arr[i]>=arr[i-1])return false;
        return mxidx!=0&&mxidx!=arr.size()-1;
    }
};
