class Solution {
  public:
    int result(vector<int> &arr, int k, int mid){
        int count=1;
        int currentPos=arr[0];
        for(int i=1; i<arr.size(); i++){
            if(arr[i]-currentPos>=mid){
                count++;
                currentPos=arr[i];
            }
        }
        return count>=k;
        
    }
    int aggressiveCows(vector<int> &arr, int k) {
        sort(arr.begin(), arr.end());
        int low=1;
        int high=arr.back()-arr[0];
        int ans=0;
        while(low<=high){
            int mid=low+(high-low)/2;
            if(result(arr, k, mid)){
                ans=mid;
                low=mid+1;
            }
            else{
                high=mid-1;
            }
        }
        return ans;
    }
};
