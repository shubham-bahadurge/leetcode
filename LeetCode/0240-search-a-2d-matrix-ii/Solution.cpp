class Solution {
public:
    bool searchMatrix(vector<vector<int>>& a, int key) {
        int m = a.size();
        int n = a[0].size();
        for(int i =0;i<m;i++){
           if (a[i][0]<= key && a[i][n-1]>=key){
               int st = 0;
               int ed = n-1;
                while(st<=ed){
                   int md = (st+ed)/2;
                    if(a[i][md]==key){
                    return true;
                    }
                    if(a[i][md]>key){
                        ed= md-1;
                    }
                    if(a[i][md]<key){
                     st=md+1;
                    }
            

                } 
            }
        }
        return false;
        
    }
};