class Solution {
public:
    int largestRectangleArea(vector<int>& a) {
        int n = a.size();
        int maxa = 0;
        vector<int> nsl;
        vector<int> nsr (n,1);
        stack<int> s;
        for(int i =0;i<n;i++){
            while(!s.empty()){
                if(a[s.top()]<a[i]){
                    nsl.push_back(s.top());
                    break;
                }
                s.pop();
            }
            if(s.empty()){
                nsl.push_back(-1);
            }
            s.push(i);
        }
        while(!s.empty()) s.pop();   
        for(int i = n-1;i>=0;i--){
            while(!s.empty()){
                if(a[s.top()]<a[i]){
                    nsr[i]=s.top();
                    break;
                }
                s.pop();
            }
            if(s.empty()){
                nsr[i]=n;
            }
            s.push(i);
        }
        for(int i =0;i<n;i++){
            int area = a[i]*(nsr[i]-nsl[i]-1);
            maxa = max(area,maxa);
        }
        return maxa;
    }
};