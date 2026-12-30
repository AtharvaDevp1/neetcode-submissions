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
int soln = 1 ;
int height(TreeNode* root){
        if(root ==  nullptr) return 0;
  
        int lh = height(root->left);
       int rh = height(root->right);
       int k = abs(lh - rh);
       if(k>1) {
       soln = soln*0;
       }else{
       soln = soln*1;
       }

        return 1 + max(lh, rh);
}
    bool isBalanced(TreeNode* root) {
        if(root == nullptr) return true;
       
       // left max - right max diff <=1 for true and else false;
    //    int lh = height(root->left , 0);
    //    int rh = height(root->right, 0);
    //    int k = abs(lh - rh);
    //    if(k>1) {
    //    return 0;
    //    }else{
    //    return 1;
    //    }

    height(root);
    if(soln==0) return false;
    return true;


    }
};
