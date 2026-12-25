class Solution {
public:
    void setZeroes(vector<vector<int>>& a) {
        int m = a.size();
        int n = a[0].size();
        int r = 0;
        int c = 0;
        for(int i =0;i<1;i++){
            for(int j =0;j<n;j++){
                if (a[i][j]==0){
                    r+=1;
                }

            }
        }
         for(int i =0;i<m;i++){
            for(int j =0;j<1;j++){
                if (a[i][j]==0){
                    c+=1;
                }

            }
        }
        for (int i = 1; i < m ; i++){
            for (int j =1; j < n;j++){
                if (a[i][j]==0 ){
                    a[0][j]=0;
                    a[i][0]=0;

                }
            }
        }
         for (int i = 1; i < m ; i++){
            for (int j =1; j < n;j++){
                if (a[i][0] ==0 || a[0][j]==0){
                    a[i][j]=0;

                }
            }
        }
        if(r>0){
            for(int i =0;i<1;i++){
            for(int j =0;j<n;j++){
                a[i][j]=0;

            }
        }
        }
        if (c>0){
            for(int i =0;i<m;i++){
            for(int j =0;j<1;j++){
               a[i][j]=0;

            }
        }
        }
        
    }
};