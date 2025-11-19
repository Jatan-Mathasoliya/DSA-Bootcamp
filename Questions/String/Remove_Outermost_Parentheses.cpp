// 1021. Remove Outermost Parentheses

// A valid parentheses string is either empty "", "(" + A + ")", or A + B, where A and B are valid parentheses strings, and + represents string concatenation.

// For example, "", "()", "(())()", and "(()(()))" are all valid parentheses strings.
// A valid parentheses string s is primitive if it is nonempty, and there does not exist a way to split it into s = A + B, with A and B nonempty valid parentheses strings.

// Given a valid parentheses string s, consider its primitive decomposition: s = P1 + P2 + ... + Pk, where Pi are primitive valid parentheses strings.

// Return s after removing the outermost parentheses of every primitive string in the primitive decomposition of s.

// Example 1:

// Input: s = "(()())(())"
// Output: "()()()"
// Explanation: 
// The input string is "(()())(())", with primitive decomposition "(()())" + "(())".
// After removing outer parentheses of each part, this is "()()" + "()" = "()()()".
// Example 2:

// Input: s = "(()())(())(()(()))"
// Output: "()()()()(())"
// Explanation: 
// The input string is "(()())(())(()(()))", with primitive decomposition "(()())" + "(())" + "(()(()))".
// After removing outer parentheses of each part, this is "()()" + "()" + "()(())" = "()()()()(())".
// Example 3:

// Input: s = "()()"
// Output: ""
// Explanation: 
// The input string is "()()", with primitive decomposition "()" + "()".
// After removing outer parentheses of each part, this is "" + "" = "".

#include <iostream>
#include <string>
using namespace std;

string removeOuterParentheses(string s) {
        string ans;
        int temp = 0;

        for(int i=0; i<s.length(); i++){
            if(s[i] == '('){
                if(temp > 0){
                    ans += s[i];
                }
                temp++;
            }else{
                temp--;
                if(temp > 0){
                    ans += s[i];
                }
            }
        }
        return ans;
    }

int main() {
    string s = "(()())(())(()(()))";
    cout << removeOuterParentheses(s) << endl;
    return 0;
}

//Explanation:

// Here what we are doing is using very simple approach.

// we are using counter veriable temp to keep track of brackets.

// like first in starting temp is 0, so when we encounter '(', we check if temp > 0, if yes then we add it to answer string, then we increment temp by 1.
   // => and first temp id 0, so we don't add first '(' to answer string.(because it's outermost bracket)

// then when we encounter ')', we decrement temp by 1 first, then we check if temp > 0, if yes then we add it to answer string.
   // => so when we encounter first ')', temp becomes 0, so we don't add it to answer string.(because it's outermost bracket)
   // => also when we reach to last ')', temp becomes 0 again, so we don't add it to answer string.(because it's outermost bracket)
   
// in this way we are able to remove outermost brackets of each primitive string in the primitive decomposition of s.

// Finally we return the answer string.