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
private:
    unordered_map<TreeNode*, int> cache; // node : max it can be

    int dfs(TreeNode* node) {
        if (node == NULL)
            return 0;
        
        if (cache.count(node))
            return cache[node];

        // calc skips
        int res = node->val;

        // check left child, add grandchildren
        if (node->left)
            res += dfs(node->left->left) + dfs(node->left->right);
        // check right, add grandchildren
        if (node->right)
            res += dfs(node->right->left) + dfs(node->right->right);

        // compare res with result of children
        cache[node] = max(res, dfs(node->left) + dfs(node->right)); 

        return cache[node];
    }

public:
    int rob(TreeNode* root) {
        return dfs(root);
    }
};