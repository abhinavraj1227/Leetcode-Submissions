class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long total = 0;

        for(int i = 0; i < nums.size(); i++) {
            total += nums[i];
        }

        long long prefix = 0;
        long long mini = LLONG_MAX;
        int ans = 0;

        for(int i = 0; i < nums.size(); i++) {
            prefix += nums[i];

            long long leftAvg = prefix / (i + 1);

            long long rightAvg = 0;

            if(i != nums.size() - 1) {
                rightAvg = (total - prefix) / (nums.size() - i - 1);
            }

            long long diff = abs(leftAvg - rightAvg);

            if(diff < mini) {
                mini = diff;
                ans = i;
            }
        }

        return ans;
    }
};