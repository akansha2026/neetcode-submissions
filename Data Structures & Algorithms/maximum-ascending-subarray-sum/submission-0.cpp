class Solution {
public:
    int maxAscendingSum(vector<int>& nums) {
        int  n = nums.size();

        int ans = 0;
        for(int i=0; i<n; i++){
            int sum = 0, j = i;
            while(j < n){
                if(j == i) sum += nums[j];
                else{
                    if(nums[j] <= nums[j-1]) break;
                    else sum += nums[j];
                }
                j++;
            }
            ans = max(ans, sum);
        }

        return ans;
    }
};