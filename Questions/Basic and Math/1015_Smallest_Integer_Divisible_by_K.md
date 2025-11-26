# 1015. Smallest Integer Divisible by K

## Problem Statement

Given a positive integer k, you need to find the length of the smallest positive integer n such that n is divisible by k, and n only contains the digit 1.

Return the length of n. If there is no such n, return -1.

**Note:** n may not fit in a 64-bit signed integer. 

## Examples

**Example 1:**
- Input: k = 1
- Output: 1
- Explanation: The smallest answer is n = 1, which has length 1.

**Example 2:**
- Input: k = 2
- Output: -1
- Explanation: There is no such positive integer n divisible by 2.

**Example 3:**
- Input: k = 3
- Output: 3
- Explanation: The smallest answer is n = 111, which has length 3.

## Code

```cpp
#include <iostream>
using namespace std;

class Solution {
public:
    int smallestRepunitDivByK(int k) {

        if(k % 2 == 0 || k % 5 == 0){
            return -1;
        }

        int ans = -1;
        long long temp = 0;
        int size = 1;

        for(int i=0; i<k; i++){
            temp = (temp*10 + 1) % k;
            if(temp == 0){
                ans = size;
                break;
            }
            size++;
        }
        return ans;
    }
};
```

## Explanation

In this question, this is basically a pure math question, and in that we need to find a number that is divisible by given number k but the conditions are:
1. We can take numbers that contains only 1 in it (Like 1, 11, 111, 1111, ...)
2. We need to return the length of that number not the actual number

Now to solve this question there are some common math rules and that is:

1. We can take only odd numbers so if given number k is even then our taken number is not divisible by k.
2. And same for 5 if k is divisible by 5 then there is no such odd number that contains only 1 that can be divide by 5.

So now many numbers can neglect like this.

Then now we need to make odd numbers that contains only 1 and along that we need to find its length also.

So for that I apply a simple math formula `(temp*10 + 1)`:
- This formula makes update the number like 1, 11, 111, ...

But now we have a main condition like our taken number may not fit in a 64-bit signed integer.

So we can't even store it in long long. So for that what logic I apply is when I update the number and then directly check that it is divisible by k or not. If it is divisible then I directly return the value and break the loop, but if it is not then I continue this process.

Now here the main thing is I plus size on each iteration and because of that when we are not getting the exact odd 1 containing number still the size have the real answer and we return it.

## DRY RUN FOR k = 3

**Initial values:**
```
k = 3
temp = 0
i = 0
```

**Iteration 1:**
```
i = 1
temp = (temp * 10 + 1) % k
temp = (0 * 10 + 1) % 3
temp = 1 % 3
temp = 1
Check: temp == 0 ?  No
```

**Iteration 2:**
```
i = 2
temp = (temp * 10 + 1) % k
temp = (1 * 10 + 1) % 3
temp = (10 + 1) % 3
temp = 11 % 3
temp = 2
Check: temp == 0 ?  No
```

**Iteration 3:**
```
i = 3
temp = (temp * 10 + 1) % k
temp = (2 * 10 + 1) % 3
temp = (20 + 1) % 3
temp = 21 % 3
temp = 0
Check: temp == 0 ?  Yes → return 3
```

**Final Answer:**
```
Smallest repunit divisible by 3 has length = 3
(That number is 111)
```

**Look here:** The last checking temp value is 21 that is divisible by 3 (k) but it not satisfy a condition to contains only 1. 

But still our size is 3 already and we return it.