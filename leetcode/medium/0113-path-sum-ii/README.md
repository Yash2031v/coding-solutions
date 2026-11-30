# Path Sum II

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given the `root` of a binary tree and an integer `targetSum`, return  *all  **root-to-leaf**  paths where the sum of the node values in the path equals* `targetSum` *. Each path should be returned as a list of the node  **values**, not node references*.

A  **root-to-leaf**  path is a path starting from the root and ending at any leaf node. A  **leaf**  is a node with no children.

 

 **Example 1:** 

```
Input: root = [5,4,8,11,null,13,4,7,2,null,null,5,1], targetSum = 22
Output: [[5,4,11,2],[5,8,4,5]]
Explanation: There are two paths whose sum equals targetSum:
5 + 4 + 11 + 2 = 22
5 + 8 + 4 + 5 = 22

```

 **Example 2:** 

```
Input: root = [1,2,3], targetSum = 5
Output: []

```

 **Example 3:** 

```
Input: root = [1,2], targetSum = 0
Output: []

```

 

 **Constraints:** 

- The number of nodes in the tree is in the range [0, 5000].
- -1000 <= Node.val <= 1000
- -1000 <= targetSum <= 1000

## Solution

**Language:** C++  
**Runtime:** 1 ms (beats 77.11%)  
**Memory:** 20.8 MB (beats 77.46%)  
**Submitted:** 2026-11-30T16:29:04.324Z  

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
    vector<vector<int>> ans;
    vector<int> path;
    void solve(TreeNode* root,int targetSum){
        if(root==NULL )return ;
        path.push_back(root->val);
        targetSum -= root->val;
        if(root->left==NULL && root->right==NULL && targetSum ==0){
            ans.push_back(path);
        }
        solve(root->left,targetSum);
        solve(root->right,targetSum);
        path.pop_back();
    }
    vector<vector<int>> pathSum(TreeNode* root, int targetSum) {
        solve(root,targetSum);
        return ans;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/path-sum-ii/)