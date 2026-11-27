class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin(), nums.end());

        vector<vector<int>> ans;
        int k = 0;
        while (k < n) {
            int i = k + 1, j = n - 1;
            int newTarget = -nums[k];
            while (i < j) {
                if (nums[i] + nums[j] == newTarget) {
                    ans.push_back({nums[k], nums[i], nums[j]});
                    i++;
                    j--;
                    while (i < j && nums[i] == nums[i - 1])
                        i++;
                    while (j > i && nums[j] == nums[j + 1])
                        j--;
                } else if (nums[i] + nums[j] < newTarget) {
                    i++;
                } else {
                    j--;
                }
            }
            k++;
            while (k < n && nums[k] == nums[k - 1])
                k++;
        }
        return ans;
    }
};