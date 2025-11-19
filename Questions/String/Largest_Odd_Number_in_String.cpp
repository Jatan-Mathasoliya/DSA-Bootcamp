// 1903. Largest Odd Number in String

// You are given a string num, representing a large integer. Return the largest-valued odd integer (as a string) that is a non-empty substring of num, or an empty string "" if no odd integer exists.

// A substring is a contiguous sequence of characters within a string.

// Example 1:

// Input: num = "52"
// Output: "5"
// Explanation: The only non-empty substrings are "5", "2", and "52". "5" is the only odd number.
// Example 2:

// Input: num = "4206"
// Output: ""
// Explanation: There are no odd numbers in "4206".
// Example 3:

// Input: num = "35427"
// Output: "35427"
// Explanation: "35427" is already an odd number.

#include <iostream>
#include <string>
using namespace std;

string largestOddNumber(string num) {
        int n = num.length();
        for(int i=n-1; i>=0; i--){
            int temp = num[i] - '0';
            if(temp % 2 == 1) {
                return num.substr(0, i+1);
            }
        }
        return "";
    }

int main() {
    string num = "4206";
    cout << largestOddNumber(num) << endl;
    return 0;
}

// Explanation:

// Okay, so here we need to return the largest odd number in the string.

// So, there is two main condition that is,
    // 1. The number should be odd.
    // 2. The number should be the largest possible.
    // Also, we need to find this from a string, so we need to convert characters to integer to check odd/even.

// So, what we do is, we traverse the string from the end to the start,
    // because we need to find the largest odd number, so the last odd digit will give us the largest odd number.
    // because like if we are traversing from start to end, and we find an odd digit at the start, then also there might be a larger odd digit at the end.
    // also if we start from the end, and by chance we travel the whole string and find that first digit is odd, then also that will be the largest odd number possible.

// So, we traverse from end to start, and check if the digit is odd or even.
    // if it's odd, then we return the substring from start to that index (i+1 because substr function takes length as second parameter).
    // if it's even, then we continue our traversal.

// if we complete the traversal and don't find any odd digit, then we return an empty string.
