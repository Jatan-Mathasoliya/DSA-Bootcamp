// 205. Isomorphic Strings

// Given two strings s and t, determine if they are isomorphic.

// Two strings s and t are isomorphic if the characters in s can be replaced to get t.

// All occurrences of a character must be replaced with another character while preserving the order of characters. No two characters may map to the same character, but a character may map to itself.

// Example 1:

// Input: s = "egg", t = "add"

// Output: true

// Explanation:

// The strings s and t can be made identical by:

// Mapping 'e' to 'a'.
// Mapping 'g' to 'd'.
// Example 2:

// Input: s = "foo", t = "bar"

// Output: false

// Explanation:

// The strings s and t can not be made identical as 'o' needs to be mapped to both 'a' and 'r'.

// Example 3:

// Input: s = "paper", t = "title"

// Output: true


#include <iostream>
#include <string>
#include <unordered_map>
using namespace std;

bool isIsomorphic(string s, string t) {
        unordered_map<char, int> charS;
        unordered_map<char, int> charT;

        for(int i=0; i<s.length(); i++){
            if(charS.find(s[i]) == charS.end()){
                charS[s[i]] = i;
            }
            if(charT.find(t[i]) == charT.end()){
                charT[t[i]] = i;
            }

            if(charS[s[i]] != charT[t[i]]){
                return false;
            }
        }
        return true;
    }

int main() {
    string s = "paper";
    string t = "title";
    cout << (isIsomorphic(s, t) ? "true" : "false") << endl;
    return 0;
}

// Explanation:

// Here what we are doing is using two hash maps to store the first occurrence index of each character in both strings.
// Then we traverse both strings simultaneously, and for each character, we check if their first occurrence indices are the same in both strings.
// If they are not the same, we return false.
// If we complete the traversal without finding any mismatch, we return true.
// This approach ensures that the mapping of characters from s to t is consistent throughout the strings.

// in short, two strings are isomorphic if the pattern of first occurrences of characters is the same in both strings.
    // for example:
        // s = "egg", t = "add"
            // first occurrence indices for s: e -> 0, g -> 1
            // first occurrence indices for t: a -> 0, d -> 1
            // both have the same pattern [0, 1, 1] => isomorphic

        // s = "foo", t = "bar"
            // first occurrence indices for s: f -> 0, o -> 1
            // first occurrence indices for t: b -> 0, a -> 1, r -> 2
            // patterns are [0, 1, 1] and [0, 1, 2] => not isomorphic

