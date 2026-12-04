# Check Completeness of a Binary Tree

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given the `root` of a binary tree, determine if it is a  *complete binary tree*.

In a  **complete binary tree**, every level, except possibly the last, is completely filled, and all nodes in the last level are as far left as possible. It can have between `1` and `2h` nodes inclusive at the last level `h`.

 

 **Example 1:** 

```
Input: root = [1,2,3,4,5,6]
Output: true
Explanation: Every level before the last is full (ie. levels with node-values {1} and {2, 3}), and all nodes in the last level ({4, 5, 6}) are as far left as possible.

```

 **Example 2:** 

```
Input: root = [1,2,3,4,5,null,7]
Output: false
Explanation: The node with value 7 isn't as far left as possible.

```

 

 **Constraints:** 

- The number of nodes in the tree is in the range [1, 100].
- 1 <= Node.val <= 1000

## Solution

**Language:** C++  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 13.8 MB (beats 50.57%)  
**Submitted:** 2026-12-04T17:51:50.165Z  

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
```

---

[View on LeetCode](https://leetcode.com/problems/check-completeness-of-a-binary-tree/)