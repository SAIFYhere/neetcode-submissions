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
    int height(TreeNode* root){
        if(!root) return 0;
        int leftd=height(root->left);
        int rightd=height(root->right);
    
        return 1+max(leftd,rightd);
     }
    // int maxdiameter(TreeNode* root) {
    //     if(!root) return 0;

    //     int leftd=height(root->left);
    //     int rightd=height(root->right);

    //     return max(leftd,rightd);
    // }
    int diameterOfBinaryTree(TreeNode* root) {
        if(!root) return 0;

        int leftd=height(root->left);
        int rightd=height(root->right);
        int x= leftd+rightd;

        return max(x,max(diameterOfBinaryTree(root->left                    ),diameterOfBinaryTree(root->right)));
    }
};
