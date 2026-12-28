class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diff(n + 1, 0);

        // Mark coverage of existing bulbs
        for (int i = 0; i < n; i++) {
            if (lights[i] > 0) {
                int l = max(0, i - lights[i]);
                int r = min(n - 1, i + lights[i]);

                diff[l]++;
                diff[r + 1]--;
            }
        }

        int ans = 0;
        int cover = 0;

        for (int i = 0; i < n; i++) {
            cover += diff[i];

            if (cover == 0) {
                ans++;

                // Place additional bulb as far right as possible
                int j = min(i + 1, n - 1);
                int r = min(n - 1, j + 1);

                // New bulb covers current position
                cover++;

                // Remove its coverage after r
                diff[r + 1]--;
            }
        }

        return ans;
    }
};