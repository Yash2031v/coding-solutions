# Container With Most Water

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

You are given an integer array `height` of length `n`. There are `n` vertical lines drawn such that the two endpoints of the `ith` line are `(i, 0)` and `(i, height[i])`.

Find two lines that together with the x-axis form a container, such that the container contains the most water.

Return *the maximum amount of water a container can store*.

 **Notice** that you may not slant the container.

 

Original
C++
 **Example 1:** 

```
Input: height = [1,8,6,2,5,4,8,3,7]
Output: 49
Explanation: The above vertical lines are represented by array [1,8,6,2,5,4,8,3,7]. In this case, the max area of water (blue section) the container can contain is 49.

```

 **Example 2:** 

```
Input: height = [1,1]
Output: 1

```

 

 **Constraints:** 

- `n == height.length`
- `2 <= n <= 105`
- `0 <= height[i] <= 104`

## Solution

**Language:** C++  
**Runtime:** 2 ms (beats 40.51%)  
**Memory:** 62.8 MB (beats 73.14%)  
**Submitted:** 2026-12-20T17:47:25.703Z  

```cpp
class Solution {
public:
    int maxArea(vector<int>& height) {
        int l = 0;
        int r = height.size()-1;
        int Max = INT_MIN;
        int MIN = 0;
        while(l<r){
            MIN = min(height[l],height[r]);
            Max = max(Max, MIN * (r - l));
            if (height[l] < height[r]) {
                l++;
            }
            else {
                r--;
            }

        }
        return Max;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/container-with-most-water/)