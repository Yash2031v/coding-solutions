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
**Runtime:** 2 ms (beats 53.68%)  
**Memory:** 10.2 MB (beats 55.61%)  
**Submitted:** 2026-12-22T17:33:27.845Z  

```cpp
class Solution {
public:
    string reverseVowels(string s) {
        int l = 0;
        int r = s.size()-1;
        string vowel = "aAeEiIoOuU";
        while(l<r){
            while (l < r && vowel.find(s[l]) == string::npos) {
                l++;
            }
            while (l < r && vowel.find(s[r]) == string::npos) {
                r--;
            }
            swap(s[l], s[r]);
            l++;
            r--;
        }
        return s;

    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/reverse-vowels-of-a-string/)