class Solution {
public:
    int search(vector<int>& nums, int target) {
        int n = nums.size();
        int start = 0, end = n-1,mid;
        int ans = -1;
        while(start <= end){
            mid = (start + end)/2;
            if(nums[mid] ==target){
ans = mid;
break;
            }
            
            else if(nums[mid] < nums[0]){
                    if(target >= nums[mid] && target <= nums[end]){
                        start = mid+1;
                    }else
                    end = mid-1;
            }else{
                if(target >= nums[start] && target <= nums[mid])
                end = mid-1;
                else
                start = mid+1;
            }
        }
     return ans;
    }
};