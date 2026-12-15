class Solution {
public:
    long long totalhoursNeeded(vector<int>& piles, int k){
        long long totalhour=0;
        for(int pile: piles){
            totalhour+=(pile+(k-1))/k;
        }
        return totalhour;
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        int low=1;
        int largest =INT_MIN;
        for(int i=0; i<piles.size(); i++){
            if(piles[i]>largest){
                largest=piles[i];
            }
        }
        int high=largest;
        while(low<=high){
            int mid=low+(high-low)/2;
            long long totalhour=totalhoursNeeded(piles, mid);
            if(totalhour<=h){
                high=mid-1;
            }
            else{
                low=mid+1;
            }
        }
        return low;
    }
};
