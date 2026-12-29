class Solution {
public:

//tc - n + maxlen*nlogn + maxlen*n
// maxlen for converitng in string

static bool comp(int a , int b ){
    string as = to_string(a);
    string bs = to_string(b);
    if(bs+as > as+bs) return true ;
    return false;
    }

    string largestNumber(vector<int>& nums) {
        sort(nums.begin() , nums.end(), comp);
        string ans = "";
        for(int i=nums.size()-1 ; i>= 0 ; i--){
            ans += to_string(nums[i]);
        }
        long long  st =0 ; 
        for(auto &it:ans){
            if(it=='0') st++;
            else break;
        }
        ans = ans.substr(st);
        if(ans.size()==0) return "0";
        return ans ; 
    }
};