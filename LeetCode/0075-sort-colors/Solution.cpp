class Solution {
public:
    void sortColors(vector<int>& a) {
        int n = a.size();
      int mid =0;
      int low =0;
      int high = n-1;
      while(mid<=high){
        if(a[mid]==0){
            swap(a[low],a[mid]);
            low++;
            mid++;
        }
        else if (a[mid]==1){
            mid++;
        }
        else{
            swap(a[high],a[mid]);
            high--;

        }
      }
      

    }
};