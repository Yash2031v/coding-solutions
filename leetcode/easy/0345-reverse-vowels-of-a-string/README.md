# Reverse Vowels of a String

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given a string `s`, reverse only all the vowels in the string and return it.

The vowels are `'a'`, `'e'`, `'i'`, `'o'`, and `'u'`, and they can appear in both lower and upper cases, more than once.

 

Original
C++
 **Example 1:** 

 **Input:** s = "IceCreAm"

 **Output:** "AceCreIm"

 **Explanation:** 

The vowels in `s` are `['I', 'e', 'e', 'A']`. On reversing the vowels, s becomes `"AceCreIm"`.

 **Example 2:** 

 **Input:** s = "leetcode"

 **Output:** "leotcede"

 

 **Constraints:** 

- `1 <= s.length <= 3 * 105`
- `s` consist of **printable ASCII** characters.

## Solution

**Language:** C++  
**Runtime:** 3 ms (beats 31.02%)  
**Memory:** 10.3 MB (beats 37.27%)  
**Submitted:** 2026-12-22T17:34:55.817Z  

```cpp

class Solution {
public:
    string reverseVowels(string s) {
        int left = 0, right = s.size() - 1;

        auto isVowel = [](char c) {
            return string("aeiouAEIOU").find(c) != string::npos;
        };

        while (left < right) {
            while (left < right && !isVowel(s[left]))
                left++;

            while (left < right && !isVowel(s[right]))
                right--;

            swap(s[left], s[right]);

            left++;
            right--;
        }

        return s;
    }
};

```

---

[View on LeetCode](https://leetcode.com/problems/reverse-vowels-of-a-string/)