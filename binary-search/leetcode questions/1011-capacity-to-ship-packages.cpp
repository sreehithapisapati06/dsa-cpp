class Solution {
public:
    int daysNeeded(vector<int>& weights, int capacity){
        int daysReq=1;
        int currentLoad=0;
        for(int i=0; i<weights.size(); i++){
            if(weights[i]+currentLoad>capacity){
                daysReq++;
                currentLoad=weights[i];
            }
            else{
                currentLoad+=weights[i];
            }
        }
        return daysReq;
    }
    int shipWithinDays(vector<int>& weights, int days) {
        int low=0;
        int high=0;
        for(int i=0; i<weights.size(); i++){
            low=max(low, weights[i]);
            high+=weights[i];
        }
        while(low<=high){
            int mid=low+(high-low)/2;
            int needed=daysNeeded(weights, mid);
            if(needed<=days){
                high=mid-1;
            }
            else{
                low=mid+1;
            }
        }
        return low;
       
        
    }
};
