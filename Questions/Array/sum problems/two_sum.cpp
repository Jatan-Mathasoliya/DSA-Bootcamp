// Q. Two Sum

// Given an array of integers nums and an integer target, return indices of the two numbers such that they add up to target.

// You may assume that each input would have exactly one solution, and you may not use the same element twice.

// You can return the answer in any order.

#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> pairs;

        for(int i=0; i<nums.size(); i++){
            if(pairs.find(target-nums[i]) != pairs.end()){
                return {i, pairs[target-nums[i]]};
            }
            pairs[nums[i]] = i;
        }
        return {};
    }

int main() {
    vector<int> nums = {2, 7, 11, 15};
    int target = 9;
    vector<int> result = twoSum(nums, target);
    cout << "Indices of the two numbers that add up to " << target << " are: ";
    for (int index : result) {
        cout << index << " ";
    }
    cout << endl;
}


// Explanation:
// To solve this problem, we are using an unordered_map, because if we do this question with classic two for loops, the time complexity will be O(n^2).
// The unordered_map helps us to reduce the time complexity to O(n).
// What we do is, we iterate through loop and for each element, we do like we minus it from target and check if the result is present in the map or not.
// Because if two numbers add up to target, then one number minus target will give the other number.
// Now if that result is present in the map, we return the indices of both the numbers.
// If not present, we store the current number along with its index in the map and continue the process until we find the pair.

// In unordered_map, the key is the number itself and the value is its index in the array.(Because we have to return the indices.)
// This way when we are cheking in the map and we find the result, we can directly return its index from the map, and the current index from the loop.