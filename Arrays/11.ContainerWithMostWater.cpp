class Solution {
public:
    int maxArea(vector<int>& height) {
        int n = height.size();
        int area=0, maxArea=0;
        int lp=0, rp=n-1;
        while(lp<rp)
        {
            int width = rp-lp;
            int ht = min(height[lp],height[rp]);
            area = width*ht;
            maxArea = max(area,maxArea);
            if(height[lp]>height[rp])
            {
                rp--;
            }
            else
            {
                lp++;
            }

        }
        return maxArea;
    }
};