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
    vector<vector<int>> levelOrder(TreeNode* root) {
        queue<TreeNode*> q;
        vector<vector<int>> a;

        if (!root) return a;
        q.push(root);
        while(!q.empty()) {
            int size = q.size();
            vector<int> s;
            while (size--) {
                auto x = q.front();
                q.pop();
                s.push_back(x->val);

                if (x->left) q.push(x->left);
                if (x->right) q.push(x->right);
            }
            a.push_back(s);
        }
        return a;
    }
};
