class Solution {
public:
    bool result(vector<int>& nums, int divisor, int threshold){
        int element=0;
        int sum=0;
        for(int i=0; i<nums.size(); i++){
            element=(nums[i]+(divisor-1))/divisor;
            sum+=element;
        }
        return sum<=threshold;
    }
    //wrote this  on my own:) (and by this i mean the entire code)
    int smallestDivisor(vector<int>& nums, int threshold) {
        int low=1;
        int high=*max_element(nums.begin(), nums.end());
        while(low<=high){
            int mid=low+(high-low)/2;
            if(result(nums, mid, threshold)){
                high=mid-1;
            }
            else{
                low=mid+1;
            }
        }
        return low;

    }
};
