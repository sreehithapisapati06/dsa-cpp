class Solution {
  public:
    bool sum(vector<int> &arr, int k, long long max){
        int students=1;
        long long currentPages=0;
        for(int i=0; i<arr.size(); i++){
            if(currentPages+arr[i]<=max){
                currentPages+=arr[i];
            }
            else{
                students++;
                currentPages=arr[i];
            }
        }
        return students<=k;
    }
    
    int findPages(vector<int> &arr, int k) {
        if(arr.size()<k){
            return -1;
        }
        long long low=*max_element(arr.begin(), arr.end());
        long long high=0;
        for(int i=0; i<arr.size(); i++){
            high+=arr[i];
        }
        while(low<=high){
            long long mid=low+(high-low)/2;
            if(sum(arr, k, mid)){
                high=mid-1;
            }
            else{
                low=mid+1;
            }
        }
        return low;
        
        
    }
};
