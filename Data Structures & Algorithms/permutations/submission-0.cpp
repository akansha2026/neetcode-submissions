class Solution {
public:
    void generate(vector<int> &curr, vector<bool> &vis, vector<int> &nums, vector<vector<int>> &ans){
        int n = nums.size();
        if(curr.size() == n){
            ans.push_back(curr);
            return;
        }

        for(int i=0; i<n; i++){
            if(!vis[i]){
                vis[i] = true;
                curr.push_back(nums[i]);

                generate(curr, vis, nums, ans);

                curr.pop_back();
                vis[i] = false;
            }
        }
    }
    vector<vector<int>> permute(vector<int>& nums) {
        int n = nums.size();
        vector<bool> vis(n, false);
        vector<int> curr;
        vector<vector<int>> ans;

        generate(curr, vis, nums, ans);
        return ans;
    }
};
