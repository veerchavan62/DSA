# Longest Non-Decreasing Subarray After Replacing at Most One Element

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

You are given an integer array `nums`.

You are allowed to replace **at most** one element in the array with any other integer value of your choice.

Return the length of the **longest non-decreasing subarray** that can be obtained after performing at most one replacement.

An array is said to be **non-decreasing** if each element is greater than or equal to its previous one (if it exists).

 

Original
C++
**Example 1:**

**Input:** nums = [1,2,3,1,2]

**Output:** 4

**Explanation:**

Replacing `nums[3] = 1` with 3 gives the array [1, 2, 3, 3, 2].

The longest non-decreasing subarray is [1, 2, 3, 3], which has a length of 4.

**Example 2:**

**Input:** nums = [2,2,2,2,2]

**Output:** 5

**Explanation:**

All elements in `nums` are equal, so it is already non-decreasing and the entire `nums` forms a subarray of length 5.

 

**Constraints:**

- 1 <= nums.length <= 105
- -109 <= nums[i] <= 109​​​​​​​

## Solution

**Language:** C++  
**Runtime:** 24 ms (beats 79.34%)  
**Memory:** 190.3 MB (beats 13.28%)  
**Submitted:** 2026-12-16T19:18:37.045Z  

```cpp
class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n=nums.size(),ans=1;
        vector<int> inc(n,1),dec(n,1);
        for(int i=1;i<n;i++)if(nums[i]>=nums[i-1])inc[i]=inc[i-1]+1;
        for(int i=n-2;i>=0;i--)if(nums[i]<=nums[i+1])dec[i]=dec[i+1]+1;
        for(int i=0;i<n;i++){
            int l=i?inc[i-1]:0,r=i<n-1?dec[i+1]:0;
            ans=max(ans,(i&&i<n-1&&nums[i-1]<=nums[i+1])?l+r+1:max(l,r)+1);
        }
        return ans;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/longest-non-decreasing-subarray-after-replacing-at-most-one-element/)