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
    int goodNodes(TreeNode* root) {
        stack<pair<TreeNode*, int>>st;
        int ans=0;

        st.push({root, root->val});
        while(!st.empty()) {
            auto [curr, mx]=st.top();
            st.pop();

            if(curr->val>=mx)
                ans++;
            mx=max(mx, curr->val);
            if(curr->left)
                st.push({curr->left, mx});
            if(curr->right)
                st.push({curr->right, mx});
        }
        return ans;
    }
};
