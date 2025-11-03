#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        unordered_map<int, int> freq;
        vector<int> ans;
        int max = nums.size()/3;

        for(int n:nums){
            freq[n]++;
        }

        for(auto a:freq){
            if(a.second > max){
                ans.push_back(a.first);
            }
        }
        return ans;
    }
};

int main() {
    Solution sol;
    vector<int> nums = {3, 2, 3};
    vector<int> result = sol.majorityElement(nums);
    // result should be [3]

    nums = {1,1,1,3,3,2,2,2};
    result = sol.majorityElement(nums);
    // result should be [1, 2]

    return 0;
}