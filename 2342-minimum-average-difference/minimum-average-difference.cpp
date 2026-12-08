
class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();

        long long sum = 0;
        for (int x : nums) {
            sum += x;
        }

        long long left = 0;
        long long mini = LLONG_MAX;
        int ans = 0;

        for (int i = 0; i < n; i++) {
            left += nums[i];
            sum -= nums[i];

            long long leftAvg = left / (i + 1);

            long long rightAvg = 0;

            if (i != n - 1) {
                rightAvg = sum / (n - i - 1);
            }

            long long diff = abs(leftAvg - rightAvg);

            if (diff < mini) {
                mini = diff;
                ans = i;
            }
        }

        return ans;
    }
};
