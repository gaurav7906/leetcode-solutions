class Solution {
public:
    int numSubarrayProductLessThanK(vector<int>& nums, int k) {
        int n = nums.size();
        int tot_arrays = 0;
        long long current_product = 1;
        int left = 0;
        if (k==0)
        return 0;
        for(int right=0;right<n;right++){

            current_product *= nums[right];

                    while(left<=right && current_product>=k){
                        current_product/=nums[left];
                        left++;
                    }
             tot_arrays+=(right-left+1);       
        }
        return tot_arrays;
    }
};