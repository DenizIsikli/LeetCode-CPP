#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    bool hasMatch(string s, string p) {
        int x=p.find("*");
        string b=p.substr(0,x);
        string e=p.substr(x+1);
        int i=s.find(b);
        int j=s.find(e,i+b.size());
        return(i!=-1 and j!=-1);
    }
};

