/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left),
 * right(right) {}
 * };
 */
class Solution {
public:
    int height(TreeNode* root,int &best) {
        if (root == NULL)
            return 0;
        int lh = height(root->left,best);
        int rh = height(root->right,best);
        best = max(best,(lh+rh));
        return 1 + max(lh, rh);
    }
    
    int diameterOfBinaryTree(TreeNode* root) { 
        int best = 0;
        height(root,best);
        return best;
    }
// Brute Force
    // int height(TreeNode* root) {
    //     if (root == NULL)
    //         return 0;
    //     int lh = height(root->left);
    //     int rh = height(root->right);
    //     return 1 + max(lh, rh);
    // }
    // void diameter(TreeNode* root,int &best){
    //     if(root==NULL) return;

    //     int lh = height(root->left);
    //     int rh = height(root->right);

    //     best = max(best,(lh+rh));

    //     diameter(root->left,best); //do same for left child and right child
    //     diameter(root->right,best);
    // }
    // int diameterOfBinaryTree(TreeNode* root) { 
    //     int best = 0;
    //     diameter(root,best);
    //     return best;
    // }
};