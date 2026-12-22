# Longest Balanced Subarray I

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

You are given an integer array `nums`.

A **subarray** is called **balanced** if the number of **distinct even** numbers in the subarray is equal to the number of **distinct odd** numbers.

Return the length of the **longest** balanced subarray.

 

Original
C++
**Example 1:**

**Input:** nums = [2,5,4,3]

**Output:** 4

**Explanation:**

- The longest balanced subarray is [2, 5, 4, 3].
- It has 2 distinct even numbers [2, 4] and 2 distinct odd numbers [5, 3]. Thus, the answer is 4.

**Example 2:**

**Input:** nums = [3,2,2,5,4]

**Output:** 5

**Explanation:**

- The longest balanced subarray is [3, 2, 2, 5, 4].
- It has 2 distinct even numbers [2, 4] and 2 distinct odd numbers [3, 5]. Thus, the answer is 5.

**Example 3:**

**Input:** nums = [1,2,3,2]

**Output:** 3

**Explanation:**

- The longest balanced subarray is [2, 3, 2].
- It has 1 distinct even number [2] and 1 distinct odd number [3]. Thus, the answer is 3.

 

**Constraints:**

- 1 <= nums.length <= 1500
- 1 <= nums[i] <= 105

## Solution

**Language:** C++  
**Runtime:** 2303 ms (beats 16.82%)  
**Memory:** 530.5 MB (beats 8.89%)  
**Submitted:** 2026-12-21T19:50:59.107Z  

```cpp
class Solution {
public:
    int longestBalanced(vector<int>& nums) {
        int n=nums.size(),answer=0;
        for(int left=0;left<n;left++){
            unordered_set<int> even,odd;
            for(int right=left;right<n;right++){
                if(nums[right]%2==0)even.insert(nums[right]);
                else odd.insert(nums[right]);
                if(even.size()==odd.size())answer=max(answer,right-left+1);
            }
        }
        return answer;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/longest-balanced-subarray-i/)