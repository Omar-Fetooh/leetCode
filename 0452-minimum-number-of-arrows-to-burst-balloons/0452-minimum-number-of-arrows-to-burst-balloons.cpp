class Solution {
public:
    int findMinArrowShots(vector<vector<int>>& points) {
        sort(points.begin(), points.end());
        vector<int> temp;
        int n = points.size();
        int counter = 1;
        for (int i = 0; i < n - 1; i++) {
            if (temp.empty()) {
                if (points[i][1] < points[i + 1][0])
                    counter++;
                else {
                    temp.push_back(max(points[i][0], points[i + 1][0]));
                    temp.push_back(min(points[i][1], points[i + 1][1]));
                }
            } else {
                if (temp[1] < points[i + 1][0]) {
                    counter++;
                    temp = {};
                } else {
                    temp[0] = max(temp[0], points[i + 1][0]);
                    temp[1] = min(temp[1], points[i + 1][1]);
                }
            }
        }
        return counter;
    }
};