#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    string tictactoe(vector<vector<int>>& moves) {
        string b[3][3];
        for(int i=0;i<moves.size();i++){
            int r=moves[i][0],c=moves[i][1];
            if(i%2==0)b[r][c]="X";
            else{b[r][c]="O";}
        }
        auto check=[&](string c){
            for(int i=0;i<3;i++){
                if(b[i][0]==c&&b[i][1]==c&&b[i][2]==c)return true;
                if(b[0][i]==c&&b[1][i]==c&&b[2][i]==c)return true;
            }
            if(b[0][0]==c&&b[1][1]==c&&b[2][2]==c)return true;
            if(b[0][2]==c&&b[1][1]==c&&b[2][0]==c)return true;
            return false;
        };
        if(check("X"))return "A";
        if(check("O"))return "B";
        if(moves.size()==9)return "Draw";
        return "Pending";
    }
};

class SolutionAlternative {
public:
    string tictactoe(vector<vector<int>>& moves) {
        vector<vector<int>>b(3,vector<int>(3,0));
        int turn=1;
        for(auto&move:moves){
            b[move[0]][move[1]]=turn;
            turn*=-1;
        }
        string ans;
        if(b[0][0]==b[0][1]&&b[0][1]==b[0][2]&&b[0][0]!=0)ans=b[0][0]==1?"A":"B";
        if(b[1][0]==b[1][1]&&b[1][1]==b[1][2]&&b[1][0]!=0)ans=b[1][0]==1?"A":"B";
        if(b[2][0]==b[2][1]&&b[2][2]==b[2][2]&&b[2][0]!=0)ans=b[2][0]==1?"A":"B";
        if(b[0][0]==b[1][0]&&b[1][0]==b[2][0]&&b[0][0]!=0)ans=b[0][0]==1?"A":"B";
        if(b[0][1]==b[1][1]&&b[1][1]==b[2][1]&&b[0][1]!=0)ans=b[0][1]==1?"A":"B";
        if(b[0][2]==b[1][2]&&b[1][2]==b[2][2]&&b[0][2]!=0)ans=b[0][2]==1?"A":"B";
        if(b[0][0]==b[1][1]&&b[1][1]==b[2][2]&&b[0][0]!=0)ans=b[0][0]==1?"A":"B";
        if(b[0][2]==b[1][1]&&b[1][1]==b[2][0]&&b[0][2]!=0)ans=b[0][2]==1?"A":"B";
        if(ans.size())return ans;
        return moves.size()==9?"Draw":"Pending";
    }
};
