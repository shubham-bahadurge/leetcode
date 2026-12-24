class Solution {
public:
    bool searchMatrix(vector<vector<int>>& a, int target) {
        int m = a.size(), n = a[0].size();
        int str = 0;
        int end = m-1;

        while (str <= end) {
            int mid = (str+end)/2;

            if (a[mid][0] <= target && a[mid][n-1] >= target) {
                int st = 0;
                int ed = n-1;
                while (st <= ed) {
                    int md = (st+ed)/2;
                    if (a[mid][md] == target) return true;
                    else if (a[mid][md] > target) ed = md-1;
                    else st = md+1;
                }
                return false;    // right row, but target isn't in it
            }
            else if (a[mid][n-1] < target) {
                str = mid+1;     // go down
            }
            else {
                end = mid-1;     // go up
            }
        }
        return false;            // no row could hold the target
    }
};