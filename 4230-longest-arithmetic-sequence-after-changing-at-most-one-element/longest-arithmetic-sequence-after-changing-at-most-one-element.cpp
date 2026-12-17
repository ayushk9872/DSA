class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();
        if (n <= 3) return n;

        vector<int> left(n, 2);
        left[0] = 1;
        for (int i = 2; i < n; ++i) {
            long long d1 = static_cast<long long>(nums[i]) - nums[i - 1];
            long long d2 = static_cast<long long>(nums[i - 1]) - nums[i - 2];
            if (d1 == d2) {
                left[i] = left[i - 1] + 1;
            }
        }

        vector<int> right(n, 2);
        right[n - 1] = 1;
        for (int i = n - 3; i >= 0; --i) {
            long long d1 = static_cast<long long>(nums[i + 1]) - nums[i];
            long long d2 = static_cast<long long>(nums[i + 2]) - nums[i + 1];
            if (d1 == d2) {
                right[i] = right[i + 1] + 1;
            }
        }

        int ans = 3; 

      
        for (int i = 0; i < n; ++i) {
            ans = max(ans, left[i]);
        }

        for (int i = 0; i < n; ++i) {
            
            if (i > 0) {
                ans = max(ans, left[i - 1] + 1);
            }
           
            if (i + 1 < n) {
                ans = max(ans, right[i + 1] + 1);
            }
            
            if (i > 0 && i + 1 < n) {
                long long span = static_cast<long long>(nums[i + 1]) - nums[i - 1];
                if (span % 2 == 0) {
                    long long d = span / 2;

                    int lLen = 1;
                    if (i >= 2 && static_cast<long long>(nums[i - 1]) - nums[i - 2] == d) {
                        lLen = left[i - 1];
                    }

                    int rLen = 1;
                    if (i + 2 < n && static_cast<long long>(nums[i + 2]) - nums[i + 1] == d) {
                        rLen = right[i + 1];
                    }

                    ans = max(ans, lLen + 1 + rLen);
                }
            }
        }

        return ans;
    }
};
