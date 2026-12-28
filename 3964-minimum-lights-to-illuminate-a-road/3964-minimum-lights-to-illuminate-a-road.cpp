class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();

        vector<int> diff(n + 1, 0);

        for (int i = 0; i < n; i++) {
            if (lights[i] > 0) {
                int l = max(0, i - lights[i]);
                int r = min(n - 1, i + lights[i]);

                diff[l]++;
                diff[r + 1]--;
            }
        }

        int active = 0;
        int bulb_count = 0;

        vector<bool> covered(n, false);

        for (int i = 0; i < n; i++) {
            active += diff[i];
            covered[i] = (active > 0);
        }

        for (int i = 0; i < n; i++) {
            if (!covered[i]) {
                int pos = min(i + 1, n - 1);

                bulb_count++;

                if (pos - 1 >= 0)
                    covered[pos - 1] = true;

                covered[pos] = true;

                if (pos + 1 < n)
                    covered[pos + 1] = true;
            }
        }

        return bulb_count;
    }
};