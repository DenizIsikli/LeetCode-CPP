#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int daysBetweenDates(string date1, string date2) {
        return abs(toDays(date1)-toDays(date2));
    }
private:
    static bool isLeap(int y){
        return (y%4==0 && y%100!=0)||(y%400==0);
    }
    static int toDays(const string& date){
        static const int cum[12]={0,31,59,90,120,151,181,212,243,273,304,334};
        int y=stoi(date.substr(0,4));
        int m=stoi(date.substr(5,2));
        int d=stoi(date.substr(8,2));
        int days=0;
        for(int yr=1971;yr<y;yr++){
            days+=isLeap(yr)?366:365;
        }
        days+=cum[m-1]+d;
        if(m>2 && isLeap(y)){
            days++;
        }
        return days;
    }
};
