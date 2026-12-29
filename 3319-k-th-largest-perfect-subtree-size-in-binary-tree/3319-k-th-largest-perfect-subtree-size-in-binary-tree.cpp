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
    vector<int> sizes;

    int dfs(TreeNode* root) {
        if (!root) return 0;

        int l = dfs(root->left);
        int r = dfs(root->right);

        if (l == -1 || r == -1 || l != r)
            return -1;

        int size = l + r + 1;
        sizes.push_back(size);

        return size;
    }

    int kthLargestPerfectSubtree(TreeNode* root, int k) {
        dfs(root);

        sort(sizes.rbegin(), sizes.rend());

        if (sizes.size() < k) return -1;

        return sizes[k - 1];
    }
};
