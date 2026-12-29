class Solution {
public:
    bool canPlaceFlowers(vector<int>& flowerbed, int n) {
        int ans = 0;
        if (n == 0) return true;

        for (int i = 0; i < flowerbed.size(); i++) {
            int prev = (i == 0) ? 0 : flowerbed[i - 1];
            int next = (i == flowerbed.size() - 1) ? 0 : flowerbed[i + 1];

            if (prev == 0 && flowerbed[i] == 0 && next == 0) {
                flowerbed[i] = 1;
                ans++;
            }

            if (ans >= n)
                return true;
        }
        return false;
    }
};