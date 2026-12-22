class Solution {
public:
    int maxSubArray(vector<int>& a) {
        int maxsum = INT_MIN;
        int n = a.size();
        int currsum = 0;
        for(int i =0;i<n;i++){
            currsum+=a[i];
            maxsum = max(currsum,maxsum);
            if(currsum<0){
                currsum=0;
            }
        }
        return maxsum;
        
    }
};