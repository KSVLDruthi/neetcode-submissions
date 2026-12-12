class Solution {
public:
    int maxArea(vector<int>& heights) {
        int n = heights.size();
        int i=0,j=n-1;
        int area, max_area=0;
        while(i<j){
            area = min(heights[i],heights[j]) * (j-i);
            if(area > max_area) max_area = area;
            if(heights[i]>=heights[j]) j--;
            else i++;
        }
        return max_area;
    }
};
