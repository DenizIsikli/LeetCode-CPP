#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    string dayOfTheWeek(int day, int month, int year) {
        auto ly=[&](int y){
            return (y%4==0 && y%100!=0) || (y%400==0);
        };
        vector<string>d={"Sunday","Monday","Tuesday","Wednesday","Thursday","Friday","Saturday"};
        vector<int>doM={0,31,28,31,30,31,30,31,31,30,31,30};
        if(ly(year))doM[2]=29;
        int days=4;
        for(int i=1971;i<year;i++){
            if(ly(i))days+=366;
            else days+=365;
        }
        for(int i=1;i<month;i++){
            days+=doM[i];
        }
        days+=day;
        return d[days%7];
    }
};
