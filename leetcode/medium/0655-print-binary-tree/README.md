# Print Binary Tree

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given the `root` of a binary tree, construct a  **0-indexed**  `m x n` string matrix `res` that represents a  **formatted layout**  of the tree. The formatted layout matrix should be constructed using the following rules:

- The height of the tree is height and the number of rows m should be equal to height + 1.
- The number of columns n should be equal to 2height+1 - 1.
- Place the root node in the middle of the top row (more formally, at location res[0][(n-1)/2]).
- For each node that has been placed in the matrix at position res[r][c], place its left child at res[r+1][c-2height-r-1] and its right child at res[r+1][c+2height-r-1].
- Continue this process until all the nodes in the tree have been placed.
- Any empty cells should contain the empty string "".

Return  *the constructed matrix* `res`.

 

 **Example 1:** 

```
Input: root = [1,2]
Output: 
[["","1",""],
 ["2","",""]]

```

 **Example 2:** 

```
Input: root = [1,2,3,null,4]
Output: 
[["","","","1","","",""],
 ["","2","","","","3",""],
 ["","","4","","","",""]]

```

 

 **Constraints:** 

- The number of nodes in the tree is in the range [1, 210].
- -99 <= Node.val <= 99
- The depth of the tree will be in the range [1, 10].

## Solution

**Language:** C++  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 10.8 MB (beats 86.81%)  
**Submitted:** 2026-12-09T16:35:28.407Z  

```cpp
class Solution {
public:
    int CalHeight(TreeNode* root) {
        if (root == nullptr) return 0;
        return 1 + max(CalHeight(root->left), CalHeight(root->right));
    }

    void fillMatrix(TreeNode* root, vector<vector<string>>& ans, int r, int left, int right) {
        if (root == nullptr) return;
        
        int mid = left + (right - left) / 2;
        ans[r][mid] = to_string(root->val);
        
        fillMatrix(root->left, ans, r + 1, left, mid - 1);
        fillMatrix(root->right, ans, r + 1, mid + 1, right);
    }

    vector<vector<string>> printTree(TreeNode* root) {
        int row = CalHeight(root);
        int col = (1 << row) - 1; // Equivalent to pow(2, row) - 1 without floating-point issues
        
        vector<vector<string>> ans(row, vector<string>(col, ""));
        fillMatrix(root, ans, 0, 0, col - 1);
        
        return ans;
    }
};

```

---

[View on LeetCode](https://leetcode.com/problems/print-binary-tree/)