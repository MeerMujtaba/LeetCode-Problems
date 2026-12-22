// 11. Container With Most Water (Medium)
// Approach: Two Pointers
// Start from both ends; move the pointer at the shorter line inward,
// since the shorter line limits the area and moving the taller one
// can only shrink the width without increasing the height.
// Time Complexity: O(n)
// Space Complexity: O(1)

class Solution {
public:
    int maxArea(vector<int>& height) {
        int left = 0;
        int right = height.size() - 1;
        int maxWater = 0;

        while (left < right) {
            int h = min(height[left], height[right]);
            int width = right - left;

            int area = h * width;
            maxWater = max(maxWater, area);

            if (height[left] < height[right]) {
                left++;
            } else {
                right--;
            }
        }

        return maxWater;
    }
};
