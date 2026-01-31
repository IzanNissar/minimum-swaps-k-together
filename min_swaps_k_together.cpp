class Solution {
  public:
    int minSwap(vector<int>& arr, int k) {
        int n = arr.size();
        int good = 0;

        // Count elements <= k
        for (int i = 0; i < n; i++) {
            if (arr[i] <= k)
                good++;
        }

        // Count bad elements in first window
        int bad = 0;
        for (int i = 0; i < good; i++) {
            if (arr[i] > k)
                bad++;
        }

        int ans = bad;

        // Sliding window
        for (int i = 0, j = good; j < n; i++, j++) {
            if (arr[i] > k)
                bad--;
            if (arr[j] > k)
                bad++;
            ans = min(ans, bad);
        }

        return ans;
    }
};
