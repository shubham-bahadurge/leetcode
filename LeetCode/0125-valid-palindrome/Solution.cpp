class Solution {
public:
    bool isPalindrome(string s) {
        int n =s.size();
        stack<int>st;
        transform(s.begin(), s.end(), s.begin(), ::tolower);
        for(int i=0;i<n;i++ ){
              char ch = tolower(s[i]);
            if(isalpha(ch) || isalnum(ch)){
          
            st.push(ch);}
        }
        for(int i =0;i<n;i++){
            char ch = tolower(s[i]);
              if(isalpha(ch) || isalnum(ch)){
            if(ch!=st.top()){
                return false;
            }
            st.pop();}
        }
        return true;
        
    }
};