#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int findMinimumOperations(string s1, string s2, string s3) {
        int mn=min({s1.size(),s2.size(),s3.size()}),i=0;
        while(i<mn&&s1[i]==s2[i]&&s1[i]==s3[i])i++;
        return i==0?-1:(s1.size()+s2.size()+s3.size())-3*i;
    }
};

// class SolutionOld {
// public:
//     int findMinimumOperations(string s1, string s2, string s3) {
//         if(s1[0]!=s2[0]||s1[0]!=s3[0]||s2[0]!=s3[0])return -1;
//         int idx=0;
//         int mn=min({s1.size(),s2.size(),s3.size()});
//         for(int i=0;i<mn;i++){
//             if(s1[i]==s2[i]&&s1[i]==s3[i]&&s2[i]==s3[i]){
//                 idx++;
//             }else{break;}
//         }
//         cout<<idx<<endl;
//         int ans=0;
//         ans+=((s1.size()-idx)+(s2.size()-idx)+(s3.size()-idx));
//         return ans;
//     }
// };
//
