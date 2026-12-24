class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& a, int target) {
        vector<vector<int>> ans;
        sort(a.begin(), a.end());
        int n = a.size();

        for (int i = 0; i < n; i++) {
            if (i > 0 && a[i] == a[i-1]) continue;          // skip same i

            for (int j = i+1; j < n; j++) {
                if (j > i+1 && a[j] == a[j-1]) continue;    // skip same j

                int p = j+1;
                int k = n-1;

                while (p < k) {
                    long long sum = (long long)a[i] + a[j] + a[p] + a[k];

                    if (sum > target) {
                        k--;                                 // need smaller sum
                    }
                    else if (sum < target) {
                        p++;                                 // need bigger sum
                    }
                    else {
                        ans.push_back({a[i], a[j], a[p], a[k]});
                        p++;
                        k--;
                        while (p < k && a[p] == a[p-1]) p++; // skip same p
                    }
                }
            }
        }
        return ans;
    }
};