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
    void Traversal(TreeNode* root,vector<int>& ans)
        {
            if(root==NULL)return;

            //Left Subtree
            Traversal(root->left,ans);
            
            //Node
            ans.push_back(root->val);

            //Right Subtree
            Traversal(root->right,ans);
        }
public:
    vector<int> inorderTraversal(TreeNode* root) {
        vector<int>ans(0,0);
        if(root==NULL)return ans;
        
        Traversal(root,ans);

        return ans;    
    }
};