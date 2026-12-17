class Solution {
public:
    bool result(vector<int>& nums, int k, int mid){
        int sum=0;
        int subArray=1;
        for(int i=0; i<nums.size(); i++){
            sum+=nums[i];
            if(sum>mid){
                subArray++;
                sum=nums[i];
            }
        }
        return subArray<=k;
    }
    int splitArray(vector<int>& nums, int k) {
        int low=*max_element(nums.begin(), nums.end());
        int high=0;
        for(int i=0; i<nums.size(); i++){
            high+=nums[i];
        }
        if(nums.size()<k){
            return -1;
        }
        while(low<=high){
            int mid=low+(high-low)/2;
            if(result(nums, k, mid)){
                high=mid-1;
            }
            else{
                low=mid+1;
            }
        }
        return low;
        
    }
};
