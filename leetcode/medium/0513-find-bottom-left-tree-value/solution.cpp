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
    int findBottomLeftValue(TreeNode* root) {
        int l = 0;
        if(root==NULL) return l;
        queue<TreeNode*>q;
        q.push(root);
        while(!q.empty()){
            int Size = q.size();
            vector<int>a;
            for(int i=0;i<Size;i++){
                TreeNode* node = q.front();
                q.pop();
                if(node->right != NULL) q.push(node->right);
                if(node->left != NULL) q.push(node->left);
                a.push_back(node->val);
            }
            l = a.back();
        }
        return l;
    }
};