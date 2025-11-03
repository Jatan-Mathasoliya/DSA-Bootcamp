#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

class Solution {
public:
    int majorityElement(vector<int>& nums) {
        unordered_map<int, int> freq;
        int temp = 0;
        int ans = -1;

        for(int n:nums){
            freq[n]++;
        }

        for(auto a:freq){
            if(a.second > temp){
                temp = a.second;
                ans = a.first;
            }
        }
        return ans;
    }
};

int main() {
    Solution sol;
    vector<int> nums = {3, 2, 3};
    cout << "Majority Element: " << sol.majorityElement(nums) << endl;

    nums = {2, 2, 1, 1, 1, 2, 2};
    cout << "Majority Element: " << sol.majorityElement(nums) << endl;

    return 0;
}