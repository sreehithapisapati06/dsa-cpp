class Solution {
public:
    int result(MountainArray &mountainArr){
        int low=0;
        int high=mountainArr.length()-1;
        while(low<high){
            int mid=low+(high-low)/2;
            if(mountainArr.get(mid)<mountainArr.get(mid+1)){
                low=mid+1;
            }
            else{
                high=mid;
            }
        }
        return low;
    }
    int leftSide(MountainArray &mountainArr, int target, int peak){
        int low=0;
        int high=peak;
        while(low<=high){
            int mid=low+(high-low)/2;
            if(mountainArr.get(mid)==target){
                return mid;
            }
            else if(mountainArr.get(mid)<target){
                low=mid+1;
            }
            else{
                high=mid-1;
            }
        }
        return -1;
    }
    int rightSide(MountainArray &mountainArr, int target, int peak){
        int low=peak+1;
        int high=mountainArr.length()-1;
        while(low<=high){
            int mid=low+(high-low)/2;
            if(mountainArr.get(mid)==target){
                return mid;
            }
            else if(mountainArr.get(mid)<target){
                high=mid-1;
            }
            else{
                low=mid+1;
            }
        }
        return -1;
    }
    int findInMountainArray(int target, MountainArray &mountainArr) {
        int peak=result(mountainArr);
        int left=leftSide(mountainArr, target, peak);
        if (left!=-1){
            return left;
        }
        return rightSide(mountainArr, target, peak);
    }
        
};
