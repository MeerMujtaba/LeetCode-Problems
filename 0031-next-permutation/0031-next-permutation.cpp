// 31. Next Permutation (Medium)
// Approach: Find the pivot from the right (first index where nums[i] < nums[i+1]),
// swap it with the smallest larger element on its right, then reverse the suffix.
// If no pivot exists, the array is in descending order, so reversing gives the smallest permutation.
// Time Complexity: O(n)
// Space Complexity: O(1)
class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int n = nums.size();
        int i = n - 2;

        while (i >= 0 && nums[i] >= nums[i + 1])
            i--;

        if (i >= 0) {
            int j = n - 1;

            while (nums[j] <= nums[i])
                j--;

            swap(nums[i], nums[j]);
        }

        reverse(nums.begin() + i + 1, nums.end());
    }
};
