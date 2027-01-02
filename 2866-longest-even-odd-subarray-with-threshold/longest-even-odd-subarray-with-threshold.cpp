class Solution {
public:
    int longestAlternatingSubarray(vector<int>& nums, int threshold) {
        int ans = 0;
        int count = 0;

        for (int i = 0; i < nums.size(); i++) {

            if (nums[i] > threshold) {
                count = 0;
            }
            else if (count == 0) {
                if (nums[i] % 2 == 0) {
                    count = 1;
                }
            }
            else if (nums[i] % 2 != nums[i-1] % 2) {
                count++;
            }
            else {
                count = (nums[i] % 2 == 0) ? 1 : 0;
            }

            ans = max(ans, count);
        }

        return ans;
    }
};

