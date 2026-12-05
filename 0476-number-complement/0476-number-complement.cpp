class Solution {
public:
    int findComplement(int num) {
        int temp = num;
        int cnt = 0;
        while (temp) {
            cnt++;
            temp /= 2;
        }
        int x = pow(2, cnt) - 1;
        return num xor x;
    }
};