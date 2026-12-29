class Solution {
public:
//tc - o(n)
    int maxArea(vector<int>& height) {
    int n= height.size();
    int i =0 , j = n-1 ;
    int maxarea = INT_MIN;
    while(i<j){
        int area = min(height[i],height[j]) * (j-i);
        maxarea = max(maxarea , area);
        height[i]>height[j] ? j-- : i++ ;
    }
    return maxarea ; 
    }
};