#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int vowelConsonantScore(string s) {
        vector<int>vowel={'a','e','i','o','u'};
        int v=0,c=0;
        for(auto&ch:s){
            if(find(vowel.begin(),vowel.end(),tolower(ch))!=vowel.end()){v++;}
            else if(isalpha(ch)){c++;}
        }
        return (c==0)?0:(v/c);
    }
};
