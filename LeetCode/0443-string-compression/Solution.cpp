class Solution {
public:
    int compress(vector<char>& a) {
       int n = a.size();
       int indx =0;
       for (int i=0;i<n;i++){
        char ch = a[i];
        int count = 0;
        while(i<n && a[i]==ch){
            count++;
            i++;
        }
        if(count==1){
            a[indx++]=ch;
        }else{
        a[indx++]=ch;
        string str = to_string(count);
        for(char dig : str){
            a[indx++]=dig;
        }
        }
        i--;
       

       }
        a.resize(indx);
        return indx;
    }
};