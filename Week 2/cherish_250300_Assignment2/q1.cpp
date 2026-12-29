class Solution {
public:
//tc- nlogn  + n
//sc - n
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        sort(intervals.begin() , intervals.end());
        int laststart = -1   , lastend = -1;
        vector<vector<int>> ans ; 
        for(auto it : intervals){
           int start = it[0];
           int end = it[1];
           if(start>lastend){
             ans.push_back(it);
             laststart = start ;
             lastend = end;
           }
           else {
            vector<int> &prev = ans.back();
            prev[1] = max(end,lastend);
            lastend = prev[1];
           }
        }
        return ans ; 
    }
};