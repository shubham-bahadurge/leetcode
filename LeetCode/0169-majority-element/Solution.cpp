class Solution {
public:
    int majorityElement(vector<int>& a) {
        
        int n = a.size();
        if(n==1){
            return a[0];
        }
        sort(a.begin(),a.end());
        int count = 1; 
        int ans = a[0];
        for(int i =1;i<n;i++){
            if(a[i] == a[i-1]){
                count++;
            }else{
                count = 1;
            }
            if(count>n/2){
                return a[i];
            }
        }
        return 0;
           
    }
};