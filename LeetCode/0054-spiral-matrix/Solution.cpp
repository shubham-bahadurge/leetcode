class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& a) {
    int n = a.size(); int m = a[0].size();
    int str = 0; 
    int stc = 0;
    int endr= n-1;
    int endc = m-1;
    vector<int> ans;
    while(str<=endr && stc<=endc){
        //top bound
        for (int j = stc;j<= endc;j++){
            ans.push_back(a[str][j]);
        }
        //right
        for(int i = str+1;i<=endr;i++){
            ans.push_back(a[i][endc]);
        }
        //bottam
        for(int j =endc-1;j>=stc;j--){
            if(str==endr){
                break;
            }
            ans.push_back(a[endr][j]);
        }
        //left

        for(int i = endr-1;i>=str+1;i--){
            if(stc==endc){
                break;
            }
            ans.push_back(a[i][stc]);
        }
        str++;
        stc++;
        endr--;
        endc--;
    }
    return ans;
        
    }
};