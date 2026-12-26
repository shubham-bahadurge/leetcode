class Solution {
public:
    vector<int> productExceptSelf(vector<int>& a) {
      
        int n = a.size();
        vector<int> ans(n, 1);   
        int p = 1;
        int s = 1;
        
        for (int i =0;i<n;i++){
            if(i!=0){
                p*=a[i-1];
                ans[i]=p;

            }
        }
        
         for (int i =n-1;i>=0;i--){
            if(i!=n-1){
                s*=a[i+1];
                ans[i]*=s;

            }
        }
        return ans;
    }
};