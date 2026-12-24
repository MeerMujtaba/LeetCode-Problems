// 27. Remove Element (Easy)
// Approach: Two Pointers (slow/fast)
// k is the write pointer; every element not equal to val is copied
// to nums[k] and k moves ahead. First k elements are the answer.
// Time Complexity: O(n)
// Space Complexity: O(1)

class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int k = 0;

        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] != val) {
                nums[k] = nums[i];
                k++;
            }
        }

        return k;
    }
};
