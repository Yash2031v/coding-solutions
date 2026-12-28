# Longest Palindromic Substring

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given a string `s`, return *the longest* *palindromic* *substring* in `s`.

 

Original
C++
 **Example 1:** 

```
Input: s = "babad"
Output: "bab"
Explanation: "aba" is also a valid answer.

```

 **Example 2:** 

```
Input: s = "cbbd"
Output: "bb"

```

 

 **Constraints:** 

- `1 <= s.length <= 1000`
- `s` consist of only digits and English letters.

## Solution

**Language:** C++  
**Runtime:** 18 ms (beats 36.51%)  
**Memory:** 18.5 MB (beats 27.94%)  
**Submitted:** 2026-12-28T15:31:29.089Z  

```cpp

class Solution {
public:

    string Helper(string &s, int left, int right) {

        while (left >= 0 && right < s.size() && s[left] == s[right]) {
            left--;
            right++;
        }
        return s.substr(left + 1, right - left - 1);
    }
    string longestPalindrome(string s) {
        string ans = "";
        for (int i = 0; i < s.size(); i++) {
            string odd = Helper(s, i, i);
            string even = Helper(s, i, i + 1);
            if (odd.size() > ans.size())
                ans = odd;
            if (even.size() > ans.size())
                ans = even;
        }
        return ans;
    }
};

```

---

[View on LeetCode](https://leetcode.com/problems/longest-palindromic-substring/)