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
    int pre = 0;
    int c = 0;
    int mc = 0;
    bool first = true;

    vector<int> ans;
    void inorder(TreeNode* root) {
        if (root == nullptr) {
            return;
        }
        inorder(root->left);
        if (first) {
            pre = root->val;
            c = 1;
            first = false;
        }
        else if (root->val == pre) {
            c++;
        }
        else {
            pre = root->val;
            c = 1;
        }

        if (c > mc) {
            mc = c;
            ans.clear();
            ans.push_back(root->val);
        }
        else if (c == mc) {
            ans.push_back(root->val);
        }

        inorder(root->right);
    }

    vector<int> findMode(TreeNode* root) {
        inorder(root);
        return ans;
    }
};
