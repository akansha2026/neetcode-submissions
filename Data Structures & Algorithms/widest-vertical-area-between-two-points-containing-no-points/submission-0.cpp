class Solution {
public:
    int maxWidthOfVerticalArea(vector<vector<int>>& points) {
        sort(points.begin(), points.end());
        int maxWidth = 0;

        int n = points.size();
        for(int i=1; i<n; i++){
            maxWidth = max(maxWidth, points[i][0] - points[i-1][0]);
        }

        return maxWidth;
    }
};
