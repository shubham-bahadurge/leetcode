class Solution {
public:
    void sortColors(vector<int>& a) {
        int n = a.size();
        int count0 = 0;
        int count1 = 0;
        int count2 = 0;
        for(int i=0;i<n;i++){
            if(a[i]==0){
                count0+=1;
            }
            if(a[i]==1){
                count1+=1;
            }
            if(a[i]==2){
                count2+=1;
            }
        }
        int indx = 0;
        for(int i=0;i<count0;i++){
            a[indx++]=0;
        }
        for(int i=0;i<count1;i++){
            a[indx++]=1;
        }
        for(int i=0;i<count2;i++){
            a[indx++]=2;
        }
        
        for(int i=0;i<n;i++){
            cout<<a[i];
        }
        

    }
};