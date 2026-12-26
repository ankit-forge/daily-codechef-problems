class Solution {
  public:
    int getSecondLargest(vector<int> &arr) {
        // code here
        int n = arr.size();
        sort(arr.begin(),arr.end());
        int max = arr[n-1];
        int smax = arr[0];
        bool found = false;
        for(int i=0;i<n;i++){
            if(arr[i] >= smax && arr[i]!=max){
                smax = arr[i];
                found = true;
            }
        }if(found){
            return smax;
        }else{
            return -1;
        }
        
    }
};