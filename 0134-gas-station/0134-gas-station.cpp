class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int n = gas.size();
        int sumGas = 0, sumCost = 0;
        for (int i = 0; i < n; i++) {
            sumGas += gas[i];
            sumCost += cost[i];
        }
        if (sumCost > sumGas)
            return -1;
        for (int i = 0; i < n; i++) {
            if (gas[i] < cost[i])
                continue;
            int tank = gas[i];
            int j = i;
            while (tank >= cost[j]) {
                tank += gas[(j + 1) % n] - cost[j % n];
                ++j;
                if (j == n)
                    j = 0;
                if (j == i)
                    return i;
            }
            i = j;
        }
        return -1;
    }
};