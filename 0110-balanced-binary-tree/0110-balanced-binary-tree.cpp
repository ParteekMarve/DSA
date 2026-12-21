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
        if(root==NULL) return 0;
        int lh = height(root->left);
        int rh = height(root->right);

        if(lh == -1 || rh == -1) return -1;
        if(abs(lh-rh)>1) return -1; // -1 says it unbalanced 
        
        // now we take the max from the height from 2 ways
        return max(lh,rh)+1;
    }
    bool isBalanced(TreeNode* root) {
        // if(root == NULL) return true;

        return height(root)!=-1; // its balanced
    }
    
    // int height(TreeNode* root){
    //     if(root==NULL) return 0;
    //     int left = height(root->left);
    //     int right = height(root->right);

    //     // now we take the max from the height from 2 ways
    //     return 1+max(left,right);
    // }
    // // approach -> at each node calculate the depth/height of it's both left and right subtree 3
    // bool isBalanced(TreeNode* root) {
    //     if(root == NULL) return true;

    //     int left_ht = height(root->left);
    //     int right_ht = height(root->right);

    //     if(abs(left_ht-right_ht)>1) return false;

    //     return isBalanced(root->left) && isBalanced(root->right);
    // }
};