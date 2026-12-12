class Solution {
public:
    int search(vector<int>& nums, int target) {
        int n = nums.size();
        int i=0,j=n-1;
        while(i<=j){
            int mid = (i+j)/2;
            if(nums[mid]==target) return mid;
            if(nums[mid]>=nums[i]){ //left of mid is sorted
                if(nums[mid]>target && target>=nums[i]) j=mid-1;
                else i=mid+1;
            }
            else{
                if(nums[mid]<target && target<=nums[j]) i=mid+1;
                else j=mid-1;
            }
        }
        return -1;
    }
};


// 3,4,5,6,1
// target =6
// target =4
