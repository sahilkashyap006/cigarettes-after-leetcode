class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int n = nums.size();

        int i = 0;
        int sum = 0;
        int mincount = INT_MAX;

        for (int j = 0; j < n; j++) {

            sum += nums[j];

            while (sum >= target) {

                int count = j - i + 1;

                mincount = min(mincount, count);

                sum -= nums[i];

                i++;
            }
        }

        if (mincount == INT_MAX) {
            return 0;
        }

        return mincount;
    }
};