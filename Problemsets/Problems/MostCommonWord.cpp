#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    string mostCommonWord(string paragraph, vector<string>& banned) {
        map<string,int>fq;
        for(int i=0;i<paragraph.size();i++){
            if(isalpha(paragraph[i])){
                string word="";
                while(i<paragraph.size()&&isalpha(paragraph[i])){
                    word+=tolower(paragraph[i]);
                    i++;
                }
                fq[word]++;
            }
        }
        for(int i=0;i<banned.size();i++){
            fq[banned[i]]=0;
        }
        string ans="";
        int maxfq=0;
        for(auto it:fq){
            if(it.second>maxfq){
                maxfq=it.second;
                ans=it.first;
            }
        }
        return ans;
    }
};
