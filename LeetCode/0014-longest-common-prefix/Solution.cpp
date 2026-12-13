class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        string first = strs[0];

        for (int i = 0; i < first.size(); i++) {          // each letter
            for (int j = 1; j < strs.size(); j++) {       // each other word
                if (i == strs[j].size() || strs[j][i] != first[i]) {
                    return first.substr(0, i);
                }
            }
        }
        return first;
    }
};