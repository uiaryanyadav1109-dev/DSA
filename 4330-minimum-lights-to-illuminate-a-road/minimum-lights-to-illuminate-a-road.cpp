class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();

        vector<int> diff(n + 1, 0);

        for (int i = 0; i < n; i++) {
            int v = lights[i];

            if (v > 0) {
                int l = max(0, i - v);
                int r = min(n - 1, i + v);

                diff[l]++;
                diff[r + 1]--;
            }
        }

        int ans = 0;
        int cover = 0;
        int next = 0;

        for (int i = 0; i < n; i++) {
            cover += diff[i];

            if (cover == 0 && i >= next) {
                ans++;
                next = i + 3;
            }
        }

        return ans;
    }
};
