class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();

        vector<int> left(n, 1), right(n, 1);
        vector<int> ld(n, 0), rd(n, 0);

        int ans = 1;

        // Left side
        for (int i = 1; i < n; i++) {
            int d = nums[i] - nums[i - 1];

            if (i > 1 && ld[i - 1] == d) {
                left[i] = left[i - 1] + 1;
            } else {
                left[i] = 2;
            }

            ld[i] = d;
            ans = max(ans, left[i]);
        }

        if (ans == n) return n;

        ans++;

        // Right side
        for (int i = n - 2; i >= 0; i--) {
            int d = nums[i + 1] - nums[i];

            if (i < n - 2 && rd[i + 1] == d) {
                right[i] = right[i + 1] + 1;
            } else {
                right[i] = 2;
            }

            rd[i] = d;
        }

        // Try replacing each middle element
        for (int i = 1; i < n - 1; i++) {
            int d = nums[i + 1] - nums[i - 1];

            if (d % 2 != 0) continue;

            int diff = d / 2;

            if (ld[i - 1] == diff) {
                ans = max(ans, left[i - 1] + 2);
            }

            if (rd[i + 1] == diff) {
                ans = max(ans, right[i + 1] + 2);
            }

            if (ld[i - 1] == diff && rd[i + 1] == diff) {
                ans = max(ans, left[i - 1] + right[i + 1] + 1);
            }
        }

        return ans;
    }
};
