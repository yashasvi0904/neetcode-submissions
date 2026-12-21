class Solution {
public:
    int findMin(vector<int> &nums) {
        int strt=0;
        int end=nums.size()-1;
        
        sort(nums.begin(),nums.end());
        int target=nums[0];
        
        while(strt<=end){
            int mid=(strt+end)/2;
            if(target>nums[mid]){
                strt=mid+1;

            }
            else if(target<nums[mid]){
                end=mid-1;
            }
            else {
                return nums[mid];
            }
        }
        return -1;
    }
};
