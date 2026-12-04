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
    bool isCompleteTree(TreeNode* root) {
        if(root==NULL )return true;
        queue<TreeNode*>q;
        q.push(root);
        bool gotNull = false;
        while(!q.empty()){
            int size = q.size();
            
            for(int i=0;i<size;i++){
                TreeNode* r = q.front();
                q.pop();
                if(r==NULL) gotNull=true;
                else{
                    if(gotNull==true)return false;
                    q.push(r->left);
                    q.push(r->right);
                }
            }
            
        }return true;
        
    }
};