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

        int depth(TreeNode* root  ,int k ){
        if(root ==  nullptr){
            return k;
        }
        k++;
        int left = depth(root->left, k);
        int right = depth(root->right, k);
        return max(left , right);
}
    int maxDepth(TreeNode* root) {
        int  k = depth(root ,0);
        return k;
    }
};
