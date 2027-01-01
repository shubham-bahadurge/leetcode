class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& a, int k) {
        int n = a.size();
        vector<int> ans;
        deque<int> dq;
        
        for(int i =0 ;i<k;i++){
            while(dq.size()>0 && a[dq.back()]<=a[i]){
                dq.pop_back();
            }
            dq.push_back(i);

        }
        for(int i =k ; i<n;i++){
           ans.push_back(a[dq.front()]);
           while(dq.size()>0 && dq.front()<i-k+1){
            dq.pop_front();
           }
            while(dq.size()>0 && a[dq.back()]<=a[i]){
                dq.pop_back();
            }
            dq.push_back(i);
        }
        ans.push_back(a[dq.front()]);
        return ans;
    }
};