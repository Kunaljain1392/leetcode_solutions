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
    void traverse(TreeNode* root, stack<int> &st) {
        if(root == NULL) {
            return;
        }

        //right 
        if(root->right) {
            traverse(root->right,st);
        }
        st.push(root->val);
        if(root->left) {
            traverse(root->left,st);
        }
        
    }

    TreeNode* increasingBST(TreeNode* root) {
        stack<int> st;

        traverse(root,st);

        TreeNode* dmy = new TreeNode(-1);
        TreeNode* tmp = dmy;

        while(!st.empty()) {
            TreeNode* node = new TreeNode(st.top());
            tmp->right = node;
            tmp = node;
            st.pop();
        }

        return dmy->right;
        
    }
};