#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    bool isLongPressedName(string name, string typed) {
        int n=typed.size(),m=name.size();
        int i=0,j=0;
        while(i<n){
            if(j<m&&typed[i]==name[j])i++,j++;
            else if(i>0&&typed[i]==typed[i-1])i++;
            else return false;
        }
        return j==m;
    }
};
