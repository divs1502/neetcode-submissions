class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        int n = temperatures.size();
        vector<int> result(n, 0);

        for (int i = n - 2; i >= 0; --i) {
            int j = i + 1;
            while (temperatures[j] <= temperatures[i]) {
                if (result[j] == 0) {
                    j = n; // no warmer day exists further right
                    break;
                }
                j += result[j]; // jump directly to the next warmer day after j
            }
            if (j < n) {
                result[i] = j - i;
            }
        }

        return result;
    }
};
