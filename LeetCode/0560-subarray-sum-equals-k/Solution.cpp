class Solution {
public:
    int subarraySum(vector<int>& a, int k) {
        int n = a.size();
        int count = 0;
        
        for(int i = 0 ; i<n;i++){
            int sum = 0;
            for(int j =i;j<n;j++){
               
                sum+= a[j];
                if(sum==k){
                    count+=1;
                    
                }
               
            }
        }
        return count;
        
    }
};