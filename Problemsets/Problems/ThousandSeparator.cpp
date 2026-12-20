#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    string thousandSeparator(int n) {
        string s=to_string(n);
        for(int i=s.size()-3;i>0;i-=3)s.insert(i,".");
        return s;
    }
};
