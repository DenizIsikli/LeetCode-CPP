#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    bool strongPasswordCheckerII(string password) {
        if(password.size()<8)return false;
        bool lower=password.find_first_of("abcdefghijklmnopqrstuvwxyz")!=string::npos;
        bool upper=password.find_first_of("ABCDEFGHIJKLMNOPQRSTUVWXYZ")!=string::npos;
        bool digit=password.find_first_of("0123456789")!=string::npos;
        bool special=password.find_first_of("!@#$%^&*()-+")!=string::npos;
        for(int i=1;i<password.size();i++){
            if(password[i]==password[i-1])return false;
        }
        return lower&&upper&&digit&&special;
    }
};
