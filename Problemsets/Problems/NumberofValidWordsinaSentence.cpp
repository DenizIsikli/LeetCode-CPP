#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int countValidWords(string sentence) {
        stringstream ss(sentence);
        string word;
        int cnt=0;
        while(ss>>word){
            int n=word.size();
            if(word.find_first_of("0123456789")!=string::npos)continue;
            size_t p=word.find_first_of("!.,");
            if(p!=string::npos&&p!=n-1)continue;
            size_t h=word.find('-');
            if(h!=string::npos){
                if(h!=word.rfind('-'))continue;
                if(h==0||h==n-1)continue;
                if(!isalpha(word[h-1])||!isalpha(word[h+1]))continue;
            }
            cnt++;
        }
        return cnt;
    }
};
