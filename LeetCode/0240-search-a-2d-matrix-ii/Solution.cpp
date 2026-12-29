class Solution {
public:
    bool searchMatrix(vector<vector<int>>& a, int key) {
        int m = a.size();
        int n = a[0].size();
       int r = 0;
       int c = n-1;
       while(r < m && c >= 0){
        if(a[r][c]==key){
            return true;
        }
        else if(a[r][c]<key){
            r++;
        }
        else{
            c--;
        }
       }
       return false;
        
    }
};