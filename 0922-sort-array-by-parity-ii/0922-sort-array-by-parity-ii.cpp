class Solution {
public:
    vector<int> sortArrayByParityII(vector<int>& nums) {
        vector<int> odds;
        vector<int> evens;
        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] % 2 == 0) {
                evens.push_back(nums[i]);
            } else if (nums[i] % 2 != 0) {
                odds.push_back(nums[i]);
            }
        }
        int o = 0, e = 0;
        for (int i = 0; i < nums.size(); i += 2) {
            nums[i] = evens[e++];
            nums[i + 1] = odds[o++];
        }
        return nums;
    }
};