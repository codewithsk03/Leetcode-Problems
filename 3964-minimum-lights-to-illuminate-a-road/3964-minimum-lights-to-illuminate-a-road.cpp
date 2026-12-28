
class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();

        vector<int> diff(n + 1, 0);

        // Mark coverage of existing bulbs
        for (int i = 0; i < n; i++) {
            if (lights[i] > 0) {
                int left = max(0, i - lights[i]);
                int right = min(n - 1, i + lights[i]);

                diff[left]++;
                diff[right + 1]--;
            }
        }

        int coverage = 0;
        int ans = 0;

        // Greedily cover uncovered positions
        for (int i = 0; i < n; i++) {
            coverage += diff[i];

            if (coverage == 0) {
                ans++;

                // Place additional bulb at i+1,
                // or at i if this is the last position
                int pos = min(n - 1, i + 1);

                int left = max(0, pos - 1);
                int right = min(n - 1, pos + 1);

                diff[left]++;
                diff[right + 1]--;

                coverage++;
            }
        }

        return ans;
    }
};