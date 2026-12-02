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
int solve(TreeNode* root , int maxval){
    if(root==nullptr) return 0;
   TreeNode* curr = root;
    int count =0;
    if(curr->val>=maxval){
        count++;
    }
  maxval = max ( maxval , curr->val);
   count+=solve(root->left , maxval);
   count+=solve(root->right , maxval);

return count ;
}
    int goodNodes(TreeNode* root) {
        if(root==nullptr) return 0;
        return solve(root , root->val);
    }
};
