#include<iostream>
#include<vector>
using namespace std;
int binarySearch(vector<int> arr, int target){
    int low=0;
    int high=arr.size()-1;
    while(low<=high){
        int mid=low+(high-low)/2;
        if(arr[mid]==target){
            return mid;
        }
        else if(arr[mid]>target){
            high=mid-1;
        }
        else{
            low=mid+1;
        }
    }
    return -1;
}
int main(){
    cout<<binarySearch({2, 4, 6, 8, 10, 12, 14, 16, 18}, 12);
    return 0;

}
