#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    string categorizeBox(int length, int width, int height, int mass) {
        bool bulky=false,heavy=false;
        long long vol=1LL*length*width*height;
        if(length>=10000||width>=10000||height>=10000||vol>=1e9)bulky=true;
        if(mass>=100)heavy=true;
        if(bulky&&heavy)return "Both";
        if(!bulky&&!heavy)return "Neither";
        if(bulky)return "Bulky";
        return "Heavy";
    }
};
