#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int numDifferentIntegers(string word) {
        int n=word.size();
        int ans=0;
        set<string>st;
        auto stripZeros=[](string s){
            size_t pos=s.find_first_not_of('0');
            return pos==string::npos?"0":s.substr(pos);
        };
        for(int i=0;i<n;i++){
            if(isdigit(word[i])){
                int s=i,e=i;
                while(e<n&&isdigit(word[e]))e++;
                st.insert(stripZeros(word.substr(s,e-s)));
                i=e-1;
            }
        }
        return st.size();
    }
};
