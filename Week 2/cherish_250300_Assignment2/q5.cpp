class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        auto lb = lower_bound(nums.begin() , nums.end() , target);
        auto ub = upper_bound(nums.begin() , nums.end() , target);
        int n = nums.size();
        int indlb = lb - nums.begin();
        int indub = ub - nums.begin();
        if(indlb==n || nums[indlb]!=target) return {-1,-1};
        return {indlb , indub - 1};
    }
};