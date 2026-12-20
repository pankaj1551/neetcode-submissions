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

    TreeNode* fun(vector<int>& preorder, vector<int>& inorder, int start, int end, int& preIndex) {
        if(start>end)
            return nullptr;
        
        TreeNode* root=new TreeNode(preorder[preIndex]);
        preIndex++;

        int inIndex=0;
        for(int i=start; i<=end; i++) {
            if(inorder[i]==root->val) {
                inIndex=i;
                break;
            }
        }

        root->left=fun(preorder, inorder, start, inIndex-1, preIndex);
        root->right=fun(preorder, inorder, inIndex+1, end, preIndex);
        return root;
    }

    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        int preIndex=0;
        int n=preorder.size();
        return fun(preorder, inorder, 0, n-1, preIndex);
    }
};
