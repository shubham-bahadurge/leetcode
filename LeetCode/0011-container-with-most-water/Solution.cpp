class Solution {
public:
    int maxArea(vector<int>& a) {
        int n = a.size();
        int maxw = 0;
        int i = 0;
        int j = n-1;

        while (i < j) {
            int nn = j - i;
            int mn = min(a[i], a[j]);
            int wtr = nn * mn;
            maxw = max(maxw, wtr);

            if (a[i] < a[j]) {
                i++;
            } else {
                j--;
            }
        }
        return maxw;
    }
};