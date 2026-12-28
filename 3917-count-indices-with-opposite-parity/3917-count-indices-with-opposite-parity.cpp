class Solution {
public:
    vector<int> countOppositeParity(vector<int>& nums) {
        int cnt = 0;
        vector<int> temp;
        for (int i = 0; i < nums.size(); i++) {

            cnt = 0;
            for (int j = i + 1; j< nums.size(); j++) {

                if (nums[i] % 2 == 0) {
                    if (nums[j] % 2 != 0) {
                        cnt++;
                    }
                }

                if (nums[i] % 2 != 0) {
                    if (nums[j] % 2 == 0) {
                        cnt++;
                    }
                }
            }
                        temp.push_back(cnt);
        }
        return temp;
    }
};