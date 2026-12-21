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
    void trav(TreeNode* root,vector<int>&item){
        if(root==NULL){
            return;

        }
        item.push_back(root->val);
        trav(root->left,item);
        trav(root->right,item);
    }
    int kthSmallest(TreeNode* root, int k) {
        vector<int>item;
        trav(root,item);
        sort(item.begin(),item.end());
        return item[k-1];
    }
};