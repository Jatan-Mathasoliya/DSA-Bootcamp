// 4. Median of Two Sorted Arrays

// Given two sorted arrays nums1 and nums2 of size m and n respectively, return the median of the two sorted arrays.

// The overall run time complexity should be O(log (m+n)).

// Example 1:

// Input: nums1 = [1,3], nums2 = [2]
// Output: 2.00000
// Explanation: merged array = [1,2,3] and median is 2.
// Example 2:

// Input: nums1 = [1,2], nums2 = [3,4]
// Output: 2.50000
// Explanation: merged array = [1,2,3,4] and median is (2 + 3) / 2 = 2.5.

#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>
using namespace std;

double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        int n1 = nums1.size();
        int n2 = nums2.size();

        int total = n1 + n2;

        if (n1 > n2)
            return findMedianSortedArrays(nums2, nums1);

        int low = 0, high = n1;

        while (low <= high) {

            int mid1 = (high + low) / 2;
            int left = (n1 + n2 + 1) / 2;
            int mid2 = left - mid1;
            int l1 = INT_MIN, l2 = INT_MIN;
            int r1 = INT_MAX, r2 = INT_MAX;

            if (mid1 < n1)
                r1 = nums1[mid1];
            if (mid2 < n2)
                r2 = nums2[mid2];
            if (mid1 - 1 >= 0)
                l1 = nums1[mid1 - 1];
            if (mid2 - 1 >= 0)
                l2 = nums2[mid2 - 1];

            if (l1 <= r2 && l2 <= r1) {
                if (total % 2 == 0)
                    return ((double)(max(l1, l2) + min(r1, r2))) / 2.0;
                else
                    return max(l1, l2);
            } else if (l1 > r2) {
                high = mid1 - 1;
            } else {
                low = mid1 + 1;
            }
        }
        return 0;
    }

int main() {
    vector<int> nums1 = {1, 3};
    vector<int> nums2 = {2};
    cout << findMedianSortedArrays(nums1, nums2) << endl;
    return 0;
}


// Explanation:
// Okay so first o fall in this question we are given two sorted arrays and we have to find the median of the two sorted arrays in O(log(m+n)) time complexity.
// to achive this here is the approach we will follow:

// 1. First we will check if the size of the first array is greater than the second array, if it is then we will swap the arrays because we will always do binary search on the smaller array.
//    => because when we serach or any operation on the smaller array it will reduce the time complexity.


// 2. So after that what is the idea is first we took the mid of the smaller array.

//    => becaues here i am thinking like from both the arrays we need to take some elements from the left side and some elements from the right side such that the left side will have the smaller elements and the right side will have the larger elements.
//    => so to do that we will take mid of the smaller array and take 0 to mid-1 from the smaller array arr as left side element,
//    => after doing that i will calsulate that how many elemts are needed on the both side like on left and right side after merging both arrays,
//    => so to do that i will take (n1+n2+1)/2 as the total elements needed on the left side after merging both arrays.
//        => and i use this formula because if the total number of elements are even then both sides will have equal number of elements,(ex. 4 elements => 2 on left side and 2 on right side)
//        => and if the total number of elements are odd then left side will have one extra element.(ex. 5 elements => 3 on left side and 2 on right side)
//    => so after that i will subtract the mid of the smaller array from the total elements needed on the left side to get the mid of the larger array.


// 3. after getting the mid of both the arrays now we will get the left and right elements of both the arrays.

//    => like l1 = left element of smaller array (we will take it like l1 = arr1[mid1-1] because left element will be at mid-1 index)
//    => r1 = right element of smaller array (we will take it like r1 = arr1[mid1] because right element will be at mid index)
//    => l2 = left element of larger array (we will take it like l2 = arr2[mid2-1] because left element will be at mid-1 index)
//    => r2 = right element of larger array (we will take it like r2 = arr2[mid2] because right element will be at mid index)
//    (here in upper step we take low=0 and high=n1[size of smaller array] and because we do this when we got the mid, that is the first element of the right side and mid-1 is the last element of the left side.)
//    => and if the mid is at the starting or ending position then we will assign INT_MIN or INT_MAX to those elements to avoid out of bound errors.


// 4. after getting all the left and right elements of both the arrays now we will check if the partition is correct or not.

//    => like if l1 <= r2 and l2 <= r1 then the partition is correct.
//        => if the partition is correct then we will check if the total number of elements are even or odd.
//            => if its even then we will return the average of the maximum of left elements and minimum of right elements.(because if we see it at the merged array then the median will be the average of the two middle elements which will be the maximum of left elements and minimum of right elements.)
//            => if its odd then we will return the maximum of left elements.(because if we see it at the merged array then the median will be the middle element which will be the maximum of left elements.)
//    => else if l1 > r2 then it means we are too far on the right side for the smaller array, we need to move towards the left side.
//        => so we will do high = mid1 - 1;
//    => else we are too far on the left side for the smaller array, we need to move towards the right side.
//        => so we will do low = mid1 + 1;


// 5. we will repeat the above steps until we find the correct partition.


// The time complexity of this approach is O(log(min(m,n))) where m and n are the sizes of the two arrays.