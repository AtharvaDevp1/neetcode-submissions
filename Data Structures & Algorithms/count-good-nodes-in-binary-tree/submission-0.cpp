/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */

class Solution {
public:
int gn = 0 ;


       void tracefunc(TreeNode* root , int cm){
            if(root==nullptr) return ;
        if(root->val >= cm) {
            cm =root->val;
            gn++;
        }
            tracefunc(root->left , cm);
            tracefunc(root->right , cm);
        }
    int goodNodes(TreeNode* root) {
        if(root == nullptr) return 0;
       int cm = root->val;
        tracefunc(root , cm);
        return gn;
    }
};
