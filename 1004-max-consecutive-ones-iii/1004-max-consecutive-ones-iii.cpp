
class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {

        int n = nums.size();
        int left = 0;
        int maxcount = 0;
        int zero = 0;

        for (int right = 0; right < n; right++) {

            if (nums[right] == 0) {
                zero++;
            }

            while (zero > k) {

                if (nums[left] == 0) {
                    zero--;
                }

                left++;
            }

            maxcount = max(maxcount, right - left + 1);
        }

        return maxcount;
    }
};
