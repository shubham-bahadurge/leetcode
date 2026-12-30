class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& a ) {
        int m = a.size();
        vector<int> ans(m,0);
        stack<int> st;
        for(int i =m-1;i>=0;i--){
           
           
            while(!st.empty()){
                if(a[st.top()]>a[i]){
                    ans[i]=st.top()-i;
                    break;
                }
                else{
                    st.pop();
                    
                }
            }
             if(st.empty()){
                ans[i]=0;
            }
            st.push(i);
        }
        return ans;

        
    }
};