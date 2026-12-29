#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int secondHighest(string s) {
        set<int>st;
        for(auto&c:s)if(isdigit(c))st.insert(c-'0');
        if(st.size()<2)return -1;
        int fi=0,se=0;
        for(auto&x:st){
            if(x>fi)se=fi,fi=x;
            else if(x>se)se=x;
        }
        return se;
    }
};

class SolutionAlternative {
public:
    int secondHighest(string s) {
        set<int>st;
        for(auto&c:s)if(isdigit(c))st.insert(c-'0');
        if(st.size()<2)return -1;
        return *next(st.rbegin());
    }
};

