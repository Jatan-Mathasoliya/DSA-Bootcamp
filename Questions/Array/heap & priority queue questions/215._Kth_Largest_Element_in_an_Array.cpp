// 215. Kth Largest Element in an Array

// Given an integer array nums and an integer k, return the kth largest element in the array.

// Note that it is the kth largest element in the sorted order, not the kth distinct element.

// Can you solve it without sorting?

// Example 1:

// Input: nums = [3,2,1,5,6,4], k = 2
// Output: 5
// Example 2:

// Input: nums = [3,2,3,1,2,4,5,5,6], k = 4
// Output: 4

#include <iostream>
#include <vector>
#include <queue>
using namespace std;

class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        priority_queue<int, vector<int>, greater<int>> pq;
        for(int i=0; i<k; i++){
            pq.push(nums[i]);
        }

        for(int i=k; i<nums.size(); i++){
            if(pq.top() < nums[i]){
                pq.pop();
                pq.push(nums[i]);
            }
        }

        return pq.top();
    }
};

// explanation :-

// First to solve this question we need to understand to main topics
//     i) min & max heap
//     ii) priority queue

//     i) min & max heap
//         => min heap :- basically in min heap is we represent a array in a tree then every parent node must be smaller then it's child nodes.
//         => max heap :- exactly oposite of min heap, every parent node must be bigger then its child nodes,

//     ii) prority queue :- now in our normal queue it works in FIFO (first in first out)
//                          but priority queue works on priority like we can set it like smaller element can get priority or higher element get priorty
//                          and when we set it in short it works like min and max heap like if smaller get priority then the smaller one pop first.


// Now to solve this question we use a priority queue with like min heap qualities.

// like first we enter first k digits from array to priority queue.
// then after that we run a loop from k to n-1 (in short after first inserted numbers to end of the array.)
// and every time we check that if top element of priority queue is smaller then current array element or not,
//     if it is smaller then we remove that element and add that bigger array element in the priority queue.
//     now we do this because first is we need to get the kth larget element so in the priority queue we just need to add bigger numbers,
//     and also in priority queue we apply priority of min heap so everytime when new element is added in that it checks it with all element and then fix it posistion(like smaller on top and then bigger).

// so in short the core logic says that first we add first k digits in priority queue and then after that we run loop and for every element check that ot is bigger or smaller,
// and after doing this proccess till array ends on the top of the priority queue is the element that we want, is is kth largest element.