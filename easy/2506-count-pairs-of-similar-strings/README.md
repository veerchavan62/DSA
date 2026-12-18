# Count Pairs Of Similar Strings

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

You are given a **0-indexed** string array `words`.

Two strings are **similar** if they consist of the same characters.

- For example, "abca" and "cba" are similar since both consist of characters 'a', 'b', and 'c'.
- However, "abacba" and "bcfd" are not similar since they do not consist of the same characters.

Return *the number of pairs *`(i, j)`* such that *`0 <= i < j <= word.length - 1`* and the two strings *`words[i]`* and *`words[j]`* are similar*.

 

Original
C++
**Example 1:**

```
Input: words = ["aba","aabb","abcd","bac","aabc"]
Output: 2
Explanation: There are 2 pairs that satisfy the conditions:
- i = 0 and j = 1 : both words[0] and words[1] only consist of characters 'a' and 'b'. 
- i = 3 and j = 4 : both words[3] and words[4] only consist of characters 'a', 'b', and 'c'. 

```

**Example 2:**

```
Input: words = ["aabb","ab","ba"]
Output: 3
Explanation: There are 3 pairs that satisfy the conditions:
- i = 0 and j = 1 : both words[0] and words[1] only consist of characters 'a' and 'b'. 
- i = 0 and j = 2 : both words[0] and words[2] only consist of characters 'a' and 'b'.
- i = 1 and j = 2 : both words[1] and words[2] only consist of characters 'a' and 'b'.

```

**Example 3:**

```
Input: words = ["nba","cba","dba"]
Output: 0
Explanation: Since there does not exist any pair that satisfies the conditions, we return 0.
```

 

**Constraints:**

- 1 <= words.length <= 100
- 1 <= words[i].length <= 100
- words[i] consist of only lowercase English letters.

## Solution

**Language:** C++  
**Runtime:** 1 ms (beats 91.40%)  
**Memory:** 16.3 MB (beats 78.62%)  
**Submitted:** 2026-12-18T18:02:17.422Z  

```cpp
class Solution {
public:
    int similarPairs(vector<string>& words) {
        unordered_map<int,int> count;
        int pairs=0;
        for(string& word:words){
            int mask=0;
            for(char c:word)mask|=1<<(c-'a');
            pairs+=count[mask];
            count[mask]++;
        }
        return pairs;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/count-pairs-of-similar-strings/)