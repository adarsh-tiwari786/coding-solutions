# Add Digits

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given an integer `num`, repeatedly add all its digits until the result has only one digit, and return it.

 

Original
C++
 **Example 1:** 

```
Input: num = 38
Output: 2
Explanation: The process is
38 --> 3 + 8 --> 11
11 --> 1 + 1 --> 2 
Since 2 has only one digit, return it.

```

 **Example 2:** 

```
Input: num = 0
Output: 0

```

 

 **Constraints:** 

- `0 <= num <= 231 - 1`

 

 **Follow up:** Could you do it without any loop/recursion in `O(1)` runtime?

## Solution

**Language:** C++  
**Runtime:** 1 ms (beats 32.18%)  
**Memory:** 8.6 MB (beats 32.47%)  
**Submitted:** 2026-12-28T04:10:54.181Z  

```cpp
class Solution {
public:
    int addDigits(int num) {
            int sum=0;
            int digit=0;
            while(num>=10){
                sum=0;
                while(num!=0){
                    
                    sum=sum+num%10;
                    num=num/10;

                }
                num=sum;
            }
            return num;
}
    
};
```

---

[View on LeetCode](https://leetcode.com/problems/add-digits/)