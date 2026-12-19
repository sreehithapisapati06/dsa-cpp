class Solution {
public:
    bool result(vector<int>& nums, int maxOperations, int mid){
        long long opern=0;
        for(int i=0; i<nums.size(); i++){
            opern+=(nums[i]-1)/mid;
        }
        return opern<=maxOperations;
    }
    int minimumSize(vector<int>& nums, int maxOperations) {
        int low=1;
        int high=*max_element(nums.begin(), nums.end());
        while(low<=high){
            int mid=low+(high-low)/2;
            if(result(nums, maxOperations, mid)){
                high=mid-1;
            }
            else{
                low=mid+1;
            }
        }
        return low;
        
    }
};
