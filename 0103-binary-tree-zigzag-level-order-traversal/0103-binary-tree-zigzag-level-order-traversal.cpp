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
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
        vector<vector<int>> res; 
        queue<TreeNode*> q;
        int flag = 0; // tells is which side we should  side to move 
        // flag = 0-> left to right flag = 1 ->go right to left
        if(root==NULL) return res;
        
        q.push(root);

        while(!q.empty()){
            int size = q.size();
            vector<int> level;
            for(int i = 0;i<size;i++){
                TreeNode *temp = q.front();
                q.pop();
                if(temp->left != NULL) q.push(temp->left);
                if(temp->right != NULL) q.push(temp->right);
                level.push_back(temp->val);
            }

            if(flag == 0){
                res.push_back(level);
                flag = 1;
            }
            else if(flag == 1){
                vector<int> rev_level = level;
                reverse(rev_level.begin(),rev_level.end());

                res.push_back(rev_level);
                flag = 0;
            }

        }
        return res;
    }
};