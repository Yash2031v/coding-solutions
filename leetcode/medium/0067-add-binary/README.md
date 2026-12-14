# Add Binary

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given two binary strings `a` and `b`, return  *their sum as a binary string*.

 

Original
C++
 **Example 1:** 

```
Input: a = "11", b = "1"
Output: "100"

```

 **Example 2:** 

```
Input: a = "1010", b = "1011"
Output: "10101"

```

 

 **Constraints:** 

- 1 <= a.length, b.length <= 104
- a and b consist only of '0' or '1' characters.
- Each string does not contain leading zeros except for the zero itself.

## Solution

**Language:** C++  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 9 MB (beats 32.52%)  
**Submitted:** 2026-12-14T15:04:18.693Z  

```cpp
class Solution {
public:
    string addBinary(string a, string b) {
        string ans;
        long long al= a.size()-1;
        long long bl = b.size()-1;
        bool carry=false;
        while(al >= 0 || bl >= 0) {
            int x = (al >= 0) ? a[al] - '0' : 0;
            int y = (bl >= 0) ? b[bl] - '0' : 0;

            int sum = x + y + carry;

            ans += (sum % 2) + '0';
            carry = sum / 2;

             al--;
             bl--;
        }
       if(carry) ans += '1';

reverse(ans.begin(), ans.end());
        return ans;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/add-binary/)