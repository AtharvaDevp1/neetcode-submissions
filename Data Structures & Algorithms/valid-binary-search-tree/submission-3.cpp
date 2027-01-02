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
int  k =1;
 
        void traverse(TreeNode* root ,int  locmin,  int locmax ){
 if(!root) return;

            if(root->val > locmin && root->val < locmax) k*=1;
            else k*=0;
            traverse(root->left , locmin ,root->val );
            traverse(root->right , root->val , locmax);
        
        }

    bool isValidBST(TreeNode* root) {
        int locmax = INT_MAX;
    int locmin = INT_MIN;
        traverse(root ,  locmin ,locmax);
        return k;
    }
};
