# Subtree of Another Tree

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given the roots of two binary trees `root` and `subRoot`, return `true` if there is a subtree of `root` with the same structure and node values of` subRoot` and `false` otherwise.

A subtree of a binary tree `tree` is a tree that consists of a node in `tree` and all of this node's descendants. The tree `tree` could also be considered as a subtree of itself.

 

 **Example 1:** 

```
Input: root = [3,4,5,1,2], subRoot = [4,1,2]
Output: true

```

 **Example 2:** 

```
Input: root = [3,4,5,1,2,null,null,null,null,0], subRoot = [4,1,2]
Output: false

```

 

 **Constraints:** 

- The number of nodes in the root tree is in the range [1, 2000].
- The number of nodes in the subRoot tree is in the range [1, 1000].
- -104 <= root.val <= 104
- -104 <= subRoot.val <= 104

## Solution

**Language:** C++  
**Runtime:** 82 ms (beats 4.77%)  
**Memory:** 73 MB (beats 5.03%)  
**Submitted:** 2026-12-03T17:04:34.671Z  

```cpp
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
    
    void travers(TreeNode* root,vector<string>&ans){
        if(root==NULL){
            ans.push_back("#");
            return;
        }
        ans.push_back(to_string(root->val));
        travers(root->left,ans);
        travers(root->right,ans);

    }
    bool isSame(TreeNode* a,TreeNode* b){
        vector<string>root;
        travers(a,root);
        vector<string>Sroot;
        travers(b,Sroot);
        int n=root.size();
        int m = Sroot.size();
        for(int i = 0; i <= n-m; i++) {
            int j = 0;

            while(j < m && root[i+j] == Sroot[j]) {
                j++;
            }
            if(j == m) return true;
        }

    return false;
}

    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        if(subRoot == NULL) return true;
        if(root == NULL) return false;
        return isSame(root, subRoot) ||
           isSubtree(root->left, subRoot) ||
           isSubtree(root->right, subRoot);

    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/subtree-of-another-tree/)