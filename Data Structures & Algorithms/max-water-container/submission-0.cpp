class Solution {
public:
    int maxArea(vector<int>& heights) {
        int n = heights.size();
        int low = 0, high=n-1;
        int max_vol = 0;
        while(low<high){
            int height = min(heights[low], heights[high]);
            int width = abs(low-high);
            max_vol = max(height*width, max_vol);
            if(heights[low]>heights[high]) high--;
            else low++;
        }
        return max_vol;
    }
};
