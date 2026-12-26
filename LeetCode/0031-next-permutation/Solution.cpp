class Solution {
public:
    void nextPermutation(vector<int>& a) {
        int n = a.size();
        int p = -1;

        // 1. find pivot
        for (int i = n - 2; i >= 0; i--) {
            if (a[i] < a[i + 1]) {
                p = i;
                break;
            }
        }

        if (p == -1) {
            reverse(a.begin(), a.end());
            return;
        }

        // 2. swap pivot with the next bigger element
        for (int j = n - 1; j > p; j--) {
            if (a[j] > a[p]) {
                swap(a[p], a[j]);
                break;
            }
        }

        // 3. reverse the part after pivot
        reverse(a.begin() + p + 1, a.end());
    }
};