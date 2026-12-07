#include<bits/stdc++.h>
using namespace std;
struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};
class Solution {
public:
    vector<array<int,3>>v;
    void trav(TreeNode*root,int depth,int parent){
        if(!root)return;
        if(root->left)v.push_back({root->left->val,depth+1,root->val});
        if(root->right)v.push_back({root->right->val,depth+1,root->val});
        trav(root->left,depth+1,root->val);
        trav(root->right,depth+1,root->val);
    }
    bool isCousins(TreeNode* root, int x, int y) {
        trav(root,0,-1);
        int depthx=-1,depthy=-2;
        int depthxparent=-1,depthyparent=-1;
        for(auto&p:v){
            if(p[0]==x)depthx=p[1],depthxparent=p[2];
            if(p[0]==y)depthy=p[1],depthyparent=p[2];
        }
        return depthx==depthy&&depthxparent!=depthyparent;
    }
};
