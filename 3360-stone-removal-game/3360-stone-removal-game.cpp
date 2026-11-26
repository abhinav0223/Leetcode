class Solution {
public:
    bool canAliceWin(int n) {
        int k = 10;
        int moves = 0;
        while (k > 0 && n >= k) {
            n -= k;
            k--;
            moves++;
        }
        return moves % 2 == 1;
    }
};