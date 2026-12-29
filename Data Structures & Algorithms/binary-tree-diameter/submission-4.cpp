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
int d= 0;

    int height(TreeNode* root,int k){
        if(!root) return k;
        k++;
        return max(   height(root->left,k), height(root->right,k)  );
    }

    int diameterOfBinaryTree(TreeNode* root) {
        if(!root) return 0;




        int lhs = height(root->left,0);
        int rhs = height(root->right,0);
        d= max(d,lhs + rhs);
        diameterOfBinaryTree(root->left);   // missing call
        diameterOfBinaryTree(root->right);
        return d;
    }
};
