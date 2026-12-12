# Plus One

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

You are given a  **large integer**  represented as an integer array `digits`, where each `digits[i]` is the `ith` digit of the integer. The digits are ordered from most significant to least significant in left-to-right order. The large integer does not contain any leading `0`'s.

Increment the large integer by one and return  *the resulting array of digits*.

 

Original
C++
 **Example 1:** 

 **Input:**  digits = [1,2,3]

 **Output:**  [1,2,4]

 **Explanation:** 

The array represents the integer 123. Incrementing by one gives 123 + 1 = 124. The last digit is less than 9, so only it changes.

 **Example 2:** 

 **Input:**  digits = [4,3,2,1]

 **Output:**  [4,3,2,2]

 **Explanation:** 

The array represents the integer 4321. Incrementing by one gives 4321 + 1 = 4322. The leading digits are untouched.

 **Example 3:** 

 **Input:**  digits = [9,9,9,9]

 **Output:**  [1,0,0,0,0]

 **Explanation:** 

The array represents the integer 9999. Incrementing by one gives 9999 + 1 = 10000. Every 9 becomes 0 and carries one to the left, and the final carry adds a new leading 1, so the result is one digit longer.

 **Example 4:** 

 **Input:**  digits = [9]

 **Output:**  [1,0]

 **Explanation:** 

 **​​​​​​​** The array represents the integer 9. Incrementing by one gives 9 + 1 = 10. This is the smallest case where the result is longer than the input.

 

 **Constraints:** 

- 1 <= digits.length <= 100
- 0 <= digits[i] <= 9
- digits does not contain any leading 0's.

## Solution

**Language:** C++  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 11.8 MB (beats 12.49%)  
**Submitted:** 2026-12-12T17:57:25.733Z  

```cpp
class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        int n = digits.size();
        
        // Traverse from the last digit to the first
        for (int i = n - 1; i >= 0; i--) {
            if (digits[i] < 9) {
                digits[i]++;
                return digits; // No further carry needed
            }
            // If digit is 9, it becomes 0 and carry continues
            digits[i] = 0;
        }
        
        // If all digits were 9 (e.g., 99 -> 00), insert 1 at the front
        digits.insert(digits.begin(), 1);
        return digits;
    }
};

```

---

[View on LeetCode](https://leetcode.com/problems/plus-one/)