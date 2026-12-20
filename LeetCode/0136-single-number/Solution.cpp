class Solution {
public:
    int singleNumber(vector<int>& a) {
        int result = 0;
        for (int x : a) {
            result ^= x;
        }
        return result;
    }
};