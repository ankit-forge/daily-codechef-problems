class Solution {
  public:
    vector<int> getMinMax(vector<int> &arr) {
        // code here
        vector<int> ans(2);
        int n = arr.size();
        int min = arr[0];
        int max = arr[0];
        for(int i=0;i<n;i++){
            if(arr[i]<=min){
                min = arr[i];
            }
            if(arr[i] >= max){
                max = arr[i];
            }
        }
        ans[0] = min;
        ans[1] = max;
        return ans;
    }
};