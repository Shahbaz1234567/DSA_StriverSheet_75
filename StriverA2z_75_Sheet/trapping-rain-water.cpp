// https://leetcode.com/problems/trapping-rain-water/description/

class Solution {
public:
    int trap(vector<int>& height) {
        int n=height.size();
/*
        // at every i we can calculate lmax and rmax --- Using Brute force
           int res=0;
        for(int i=1;i<n-1;i++){ // water will stored after 1st elevation and before last elevation
            int lmax=height[i];
            for(int j=0;j<i;j++)
            lmax=max(lmax,height[j]);

         int rmax=height[i];
            for(int j=i+1;j<n;j++)
            rmax=max(rmax,height[j]);

            res=res+(min(lmax,rmax)-height[i]);
            
        }
        return res;
        */
        int res=0;
vector<int>lmax(n),rmax(n);
lmax[0]=height[0];
rmax[n-1]=height[n-1];

        for(int i=1;i<n;i++){
            lmax[i]=max(lmax[i-1],height[i]);
        }

        for(int i=n-2;i>=0;i--){
            rmax[i]=max(rmax[i+1],height[i]);
        }

        for(int i=1;i<n-1;i++){
            res=res+(min(lmax[i],rmax[i])-height[i]);
        }
        return res;
    }
};