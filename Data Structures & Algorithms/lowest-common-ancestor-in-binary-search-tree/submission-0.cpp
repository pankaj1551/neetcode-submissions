/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */

class Solution {
public:

    bool findpath(TreeNode* root, vector<TreeNode*>& vec, int value) {
        if(root==nullptr)
            return false;

        vec.push_back(root);
        if(root->val==value)
            return true;
        else if(root->val< value) {
            if(findpath(root->right, vec, value))
                return true;
        }
        else {
            if(findpath(root->left, vec, value))
                return true;
        }
        vec.pop_back();
        return false;
    }

    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        vector<TreeNode*> path1, path2;

        if(!findpath(root, path1, p->val) || !findpath(root, path2, q->val))
            return nullptr;
        
        int i=0;
        for(; i<path1.size()-1 && i<path2.size()-1; i++) {
            if(path1[i+1]!=path2[i+1])
                return path1[i];
        }
        if(i==path1.size()-1)
            return path1[i];
        else
            return path2[i];
    }
};