# Find Bottom Left Tree Value

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

You are given the `root` of a binary tree.

Return the  **leftmost**  value in the  **last**  row of the tree.

 

 **Example 1:** 

```
Input: root = [2,1,3]
Output: 1
Explanation: The last row is [1,3], so the leftmost value is 1.

```

 **Example 2:** 

```
Input: root = [1,2,3,4,null,5,6,null,null,7]
Output: 7
Explanation: The last row contains only the node 7.

```

 

 **Constraints:** 

- The number of nodes in the tree is in the range [1, 104].
- -231 <= Node.val <= 231 - 1

## Solution

**Language:** C++  
**Runtime:** 2 ms (beats 18.94%)  
**Memory:** 25.6 MB (beats 12.38%)  
**Submitted:** 2026-12-10T17:27:30.690Z  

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
```

---

[View on LeetCode](https://leetcode.com/problems/find-bottom-left-tree-value/)