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
    int min = INT_MAX;
    long long secmin = LLONG_MAX;

    void second_min(TreeNode* root) {
        if (root == nullptr) {
            return;
        }

        if (root->val > min && root->val < secmin) {
            secmin = root->val;
        }

        second_min(root->left);
        second_min(root->right);
    }

    int findSecondMinimumValue(TreeNode* root) {
        min = root->val;
        second_min(root);

        if (secmin == LLONG_MAX) {
            return -1;
        }

        return (int)secmin;
    }
};
