class Solution {
public:
    int maxProfit(vector<int>& a) {
        int mixprof = 0;
        int bestby = a[0];
        for(int i =1;i<a.size();i++){
            if(a[i]>bestby){
                mixprof = max(mixprof,a[i]-bestby);
            }
            bestby = min(bestby,a[i]);
        }
        return mixprof;
    }
};