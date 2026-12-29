class Solution {
public:
//tc - o(2n) ~ o(n)
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans(n,1);
        int preprod = 1 ,  sufprod = 1;
        for(int i = 0 ; i < n ; i ++){
         if(i==0) ans[i] = 1;
         else ans[i] = preprod;
         preprod *= nums[i];
        }
        for(int i = n-1 ; i >= 0  ; i-- ){
         if(i==n-1) ans[i] *= 1;
         else ans[i] *= sufprod;
         sufprod *= nums[i];
        }
return ans ;
    }
};