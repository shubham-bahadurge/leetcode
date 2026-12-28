class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.size();
        set<char> ans;
        int r =0;int l=0;
        int best = 0;
        while(r<n){
            if(ans.count(s[r])){
                 ans.erase(s[l]);
                l++;
            }else{
                ans.insert(s[r]);
                best = max(best, r - l + 1);

                r++;
            }

        }
        return best;

    }
};