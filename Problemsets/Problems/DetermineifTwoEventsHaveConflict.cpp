#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    bool haveConflict(vector<string>& event1, vector<string>& event2) {
        auto event1_start=event1[0],event1_end=event1[1];
        auto event2_start=event2[0],event2_end=event2[1];
        if(event1_end>=event2_start&&event2_end>=event1_start)return true;
        return false;
    }
};
