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

    TreeNode* buildTree(
        vector<int>& preorder,
        int prestart,
        int prend,
        vector<int>& inorder,
        int instart,
        int inend,
        map<int, int>& inmap
    ) {

        if(prestart > prend || instart > inend)
            return nullptr;

        TreeNode* root = new TreeNode(preorder[prestart]);

        int inroot = inmap[root->val];

        int numsleft = inroot - instart;

        root->left = buildTree(
            preorder,
            prestart + 1,
            prestart + numsleft,
            inorder,
            instart,
            inroot - 1,
            inmap
        );

        root->right = buildTree(
            preorder,
            prestart + numsleft + 1,
            prend,
            inorder,
            inroot + 1,
            inend,
            inmap
        );

        return root;
    }

    TreeNode* buildTree(
        vector<int>& preorder,
        vector<int>& inorder
    ) {

        map<int, int> inmap;

        int n = inorder.size();

        for(int i = 0; i < n; i++) {
            inmap[inorder[i]] = i;
        }

        return buildTree(
            preorder, 0, n - 1,
            inorder, 0, n - 1,
            inmap
        );
    }
};

