class Solution {
public:
    int minFlips(int a, int b, int c) {
        int sum = 0;
        while (a || b || c) {
            int bitA = a & 1;
            int bitB = b & 1;
            int bitC = c & 1;

            if (bitC == 1) {
                if (bitA != 1 && bitB != 1)
                    sum++;
            } else {
                sum += bitA + bitB;
            }
            a >>= 1;
            b >>= 1;
            c >>= 1;
        }
        return sum;
    }
};