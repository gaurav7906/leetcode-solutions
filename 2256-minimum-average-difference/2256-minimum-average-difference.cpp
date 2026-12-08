class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();

        long long tot_sum = 0;
        long long prefix_sum = 0;

        for (int i = 0; i < n; i++) {
            tot_sum += nums[i];
        }

        long long left_avg = 0;
        long long right_avg = 0;
        long long right_tot = 0;
        long long mindiff = LLONG_MAX;

        int ans = 0;

        for (int i = 0; i < n; i++) {
            prefix_sum += nums[i];

            left_avg = prefix_sum / (i + 1);

            right_tot = tot_sum - prefix_sum;
            right_avg = 0;

            if (i != n - 1) {
                right_avg = right_tot / (n - i - 1);
            }

            long long diff = abs(left_avg - right_avg);

            if (diff < mindiff) {
                mindiff = diff;
                ans = i;
            }
        }

        return ans;
    }
};