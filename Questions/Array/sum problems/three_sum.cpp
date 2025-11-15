// 15. 3Sum

// Given an integer array nums, return all the triplets [nums[i], nums[j], nums[k]] such that i != j, i != k, and j != k, and nums[i] + nums[j] + nums[k] == 0.

// Notice that the solution set must not contain duplicate triplets.

// Example 1:

// Input: nums = [-1,0,1,2,-1,-4]
// Output: [[-1,-1,2],[-1,0,1]]
// Explanation: 
// nums[0] + nums[1] + nums[2] = (-1) + 0 + 1 = 0.
// nums[1] + nums[2] + nums[4] = 0 + 1 + (-1) = 0.
// nums[0] + nums[3] + nums[4] = (-1) + 2 + (-1) = 0.
// The distinct triplets are [-1,0,1] and [-1,-1,2].
// Notice that the order of the output and the order of the triplets does not matter.
// Example 2:

// Input: nums = [0,1,1]
// Output: []
// Explanation: The only possible triplet does not sum up to 0.
// Example 3:

// Input: nums = [0,0,0]
// Output: [[0,0,0]]
// Explanation: The only possible triplet sums up to 0.


#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>> ans;
        sort(nums.begin(), nums.end());

        for(int i=0; i<nums.size(); i++){
            if(i > 0 && nums[i] == nums[i-1]){
                continue;
            }

            int j = i+1;
            int k = nums.size()-1;

            while(j < k){
                int total = nums[i] + nums[j] + nums[k];

                if(total < 0){
                    j++;
                }else if(total > 0){
                    k--;
                }else{
                    ans.push_back({nums[i], nums[j], nums[k]});
                    j++;

                    while(nums[j] == nums[j-1] && j<k){
                        j++;
                    }
                }
            }
        }
        return ans;
    }

int main() {
    vector<int> nums = {-1,0,1,2,-1,-4};
    vector<vector<int>> result = threeSum(nums);
    cout << "Triplets that sum up to 0 are: " << endl;
    for (const auto& triplet : result) {
        cout << "[";
        for (int num : triplet) {
            cout << num << " ";
        }
        cout << "]" << endl;
    }
    return 0;
}

// Explanation:
// To solve this problem, we first sort the array. Sorting helps us easily skip duplicates and use the two-pointer technique.
// We then iterate through the array with an index i. For each element nums[i], we set two pointers: j (starting just after i) and k (starting at the end of the array).
// We then check the sum of nums[i], nums[j], and nums[k]:
// If the sum is less than 0, we need a larger sum, so we move the j pointer to the right.
// If the sum is greater than 0, we need a smaller sum, so we move the k pointer to the left.
// And because the array is sorted , moving j to the right increases the sum and moving k to the left decreases the sum.
// If the sum is exactly 0, we found a valid triplet and add it to our answer list.
// After finding a valid triplet, we move the j pointer to the right and skip any duplicate values to avoid counting the same triplet multiple times.
// We also skip duplicate values for the i index at the start of each iteration to ensure all triplets are unique.