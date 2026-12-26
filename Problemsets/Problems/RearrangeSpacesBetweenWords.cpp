#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    string reorderSpaces(string text) {
        int cntspace=count(text.begin(),text.end(),' ');
        int cntword=0;
        stringstream ss;
        ss<<text;
        string word;
        vector<string>ans;
        while(ss>>word){
            ans.push_back(word);
            cntword++;
        }
        if(cntword==1){
            return ans[0]+string(cntspace,' ');
        }
        int spc=cntspace/(cntword-1);
        int rem=cntspace%(cntword-1);
        string res="";
        for(int i=0;i<ans.size();i++){
            res+=ans[i];
            if(i!=ans.size()-1){res+=string(spc,' ');}
        }
        res+=string(rem,' ');
        return res;
    }
};
