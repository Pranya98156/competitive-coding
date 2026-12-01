class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        int s=0;
        int e=nums.size()-1;
        //we need to check the element if start and end are at the same index
        while(s<=e){
            int mid=s+(e-s)/2;
            if(nums[mid]==target){
                return mid;
            }
            else if(nums[mid]<target){
                s=mid+1;
            }
            else{
                e=mid-1;
            }
        }
            //avoid the potential of integer overflow

            //check the right side of the array

            //check the left side of the array

        // if target not found then return start because when the loop finishes your start > end and start becomes at the first position where the element is to be inserted
    return s;
       
    }
};