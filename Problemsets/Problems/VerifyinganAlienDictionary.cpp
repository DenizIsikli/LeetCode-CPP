#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    bool isAlienSorted(vector<string>& words, string order) {
        int rank[26];
        for(int i=0;i<26;i++)rank[order[i]-'a']=i;
        for(int i=1;i<words.size();i++){
            string a=words[i-1],b=words[i];
            int n=min(a.size(),b.size());
            int j=0;
            while(j<n&&a[j]==b[j])j++;
            if(j==n){if(a.size()>b.size())return false;}
            else if(rank[a[j]-'a']>rank[b[j]-'a'])return false;
        }
        return true;
    }
};
