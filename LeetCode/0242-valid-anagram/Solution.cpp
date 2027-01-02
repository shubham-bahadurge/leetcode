class Solution {
public:
    bool isAnagram(string s, string t) {
        int n = s.size();
        vector<int> count (26,0);
        if(s.size()!=t.size()){
            return false;
        }

        for(int i =0;i<n;i++){
            char ch = s[i];
            count[ch-'a']++;

        }
         for(int i =0;i<n;i++){
            char ch = t[i];
            if(count[ch-'a']==0){
                return false;
            }
            count[ch-'a']--;

        }
        return true;
    }
};