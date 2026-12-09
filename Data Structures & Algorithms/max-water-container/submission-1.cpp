class Solution {
public:
    int maxArea(vector<int>& h) {
        int left = 0;
        int right = h.size() - 1;
        int ans = 0;

        while (left < right) {
            int width = right - left;
            int height = min(h[left], h[right]);
            ans = max(ans, width * height);

            // Move the shorter wall inward to look for a taller one
            if (h[left] < h[right]) {
                left++;
            } else {
                right--;
            }
        }

        return ans;
    }
};