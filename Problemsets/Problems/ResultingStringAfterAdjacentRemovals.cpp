#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    string resultingString(string s) {
        string st;
        for(auto&c:s){
            if(!st.empty()){
                int d=abs(c-st.back());
                if(d==1||d==25){st.pop_back();continue;}
            }
            st.push_back(c);
        }
        return st;
    }
};

// Other solution
// class Solution {
// public:
//     string resultingString(string s) {
//         for(int i=1;i<(int)s.size();i++){
//             int d=abs(s[i]-s[i-1]);
//             if(d==1||d==25){
//                 s.erase(i-1,2);
//                 i=max(0,i-2);
//             }
//         }
//         return s;
//     }
// };
