class Solution {
public:
    int minCostToMoveChips(vector<int>& position) {
        int evensum = 0, oddsum = 0;
        for (int i = 0; i < position.size(); i++) {
            if (position[i] % 2 == 0)
                evensum++;
            else
                oddsum++;
        }
        return min(evensum, oddsum);
    }
};