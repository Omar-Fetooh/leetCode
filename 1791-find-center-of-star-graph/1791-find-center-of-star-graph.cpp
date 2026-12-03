class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int x = edges[0][0], y = edges[0][1];

        for (int i = 1; i < edges.size(); i++) {
            if (edges[i][0] == x || edges[i][1] == x)
                return x;
            else if (edges[i][0] == y || edges[i][1] == y)
                return y;
        }
        return -1;
        // map<int, int> mp;
        // for (int i = 0; i < edges.size(); i++) {
        //     for (int j = 0; j < 2; j++) {
        //         ++mp[edges[i][j]];
        //         if (mp[edges[i][j]] > 1)
        //             return edges[i][j];
        //     }
        // }
        // return -1;
    }
};