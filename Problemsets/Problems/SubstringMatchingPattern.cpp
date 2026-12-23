#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    bool hasMatch(string s, string p) {
        int x=p.find("*");
        string l=p.substr(0,x);
        string r=p.substr(x+1);
        int i=s.find(l);
        int j=s.find(r,i+l.size());
        return(i!=-1 and j!=-1);
    }
};

