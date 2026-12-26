#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    char slowestKey(vector<int>& releaseTimes, string keysPressed) {
        int a[26]={0};
        a[keysPressed[0]-'a']=releaseTimes[0];
        for(int i=1;i<releaseTimes.size();i++){
            a[keysPressed[i]-'a']=max(a[keysPressed[i]-'a'],releaseTimes[i]-releaseTimes[i-1]);
        }
        char mx='a';
        int rtm=0;
        for(int i=0;i<26;i++){
            if(a[i]>rtm){
                rtm=a[i];
                mx=i+'a';
            }else if(a[i]==rtm){
                mx=max(mx,(char)(i+'a'));
            }
        }
        return mx;
    }
};
