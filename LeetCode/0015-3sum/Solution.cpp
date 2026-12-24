class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& a) {
        vector<vector<int>> ans;
        sort(a.begin(), a.end());
        int n = a.size();

        for (int i = 0; i < n; i++) {
            if (i > 0 && a[i] == a[i-1]) continue;   // skip same i

            int p = i+1;
            int k = n-1;

            while (p < k) {
                long long sum = (long long)a[i] + a[p] + a[k];

                if (sum > 0) {
                    k--;
                }
                else if (sum < 0) {
                    p++;
                }
                else {
                    ans.push_back({a[i], a[p], a[k]});
                    p++;
                    k--;
                    while (p < k && a[p] == a[p-1]) p++;   // skip same p
                }
            }
        }
        return ans;
    }
};