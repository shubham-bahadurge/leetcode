class Solution {
public:
    int trap(vector<int>& a) {
        int m = a.size();
        vector<int> l;
        int maxv = a[0];
        int wat = 0;
        
    
        for(int i =0;i<m;i++){
            maxv = max(a[i],maxv);
            l.push_back(maxv); 
        }
        maxv = a[m-1];
         for(int i =m-1;i>=0;i--){
             maxv = max(a[i],maxv);
             l[i]= min(l[i],maxv);
            
        }
        for(int i =0;i<m;i++){
            wat+=l[i]-a[i];
        }

        return wat;
    }
};