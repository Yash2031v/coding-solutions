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
**Runtime:** 16 ms (beats 4.77%)  
**Memory:** 38.5 MB (beats 5.03%)  
**Submitted:** 2026-12-03T17:08:11.950Z  

```cpp

class Solution {
public:

    void travers(TreeNode* root, vector<string>& ans) {
        if(root == NULL) {
            ans.push_back("#");
            return;
        }

        ans.push_back(to_string(root->val));

        travers(root->left, ans);
        travers(root->right, ans);
    }

    vector<int> buildLPS(vector<string>& pat) {
        int m = pat.size();
        vector<int> lps(m, 0);

        int len = 0;
        int i = 1;

        while(i < m) {
            if(pat[i] == pat[len]) {
                len++;
                lps[i] = len;
                i++;
            }
            else {
                if(len != 0) {
                    len = lps[len - 1];
                }
                else {
                    lps[i] = 0;
                    i++;
                }
            }
        }

        return lps;
    }

    bool KMP(vector<string>& text, vector<string>& pat) {
        int n = text.size();
        int m = pat.size();

        vector<int> lps = buildLPS(pat);

        int i = 0, j = 0;

        while(i < n) {
            if(text[i] == pat[j]) {
                i++;
                j++;
            }

            if(j == m) return true;

            else if(i < n && text[i] != pat[j]) {
                if(j != 0) {
                    j = lps[j - 1];
                }
                else {
                    i++;
                }
            }
        }

        return false;
    }

    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        if(subRoot == NULL) return true;
        if(root == NULL) return false;

        vector<string> text, pat;

        travers(root, text);
        travers(subRoot, pat);

        return KMP(text, pat);
    }
};

```

---

[View on LeetCode](https://leetcode.com/problems/subtree-of-another-tree/)