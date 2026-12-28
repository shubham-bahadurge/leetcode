class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& a) {
        vector<vector<int>> ans;
        int n = a.size();

        sort(a.begin(), a.end());

        for (int i = 0; i < n; i++) {
            // start a new group
            if (ans.empty() || a[i][0] > ans.back()[1]) {
                ans.push_back(a[i]);
            }
            // join the last group
            else {
                ans.back()[1] = max(ans.back()[1], a[i][1]);
            }
        }

        return ans;
    }
};