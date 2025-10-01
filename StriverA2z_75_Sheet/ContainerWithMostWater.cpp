//https://leetcode.com/problems/container-with-most-water/submissions/786479985/

class Solution {
public:
    int maxArea(vector<int>& height) {
        int ans=INT_MIN;

        int n=height.size();
        int firstLine=0, lastLine=n-1;

        while(firstLine<lastLine)
        {
            int r=height[lastLine];
            int l=height[firstLine];

          int  dist_lines=lastLine-firstLine;
          int  required_heightofLine=min(r,l);

            int maxWaterBetweenLines=dist_lines*required_heightofLine;
ans=max(ans,maxWaterBetweenLines);
            if(l<r)
            firstLine++;
            else
            lastLine--;


        }
        return ans;
    }
};