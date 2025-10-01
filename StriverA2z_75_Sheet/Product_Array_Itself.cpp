// https://leetcode.com/problems/product-of-array-except-self/

class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n=nums.size();
        vector<int>ans(n);
  /*
  // - 1st method      
vector<int>ans(n);
vector<int>left(n);
vector<int>right(n);

        left[0]=1;
        right[n-1]=1;

        for(int i=1;i<n;i++)
        left[i]=left[i-1]*nums[i-1];

        for(int i=n-2;i>=0;i--)
        right[i]=nums[i+1]*right[i+1];
            

            for(int i=0;i<n;i++){
                ans[i]=left[i]*right[i];
            }

            return ans;

            */

            // 2nd method;
ans[0]=1;
            for(int i=1;i<n;i++){
              ans[i]=nums[i-1]*ans[i-1];

            }
            int right_product=1;

            for(int i=n-1;i>=0;i--){
                ans[i]=ans[i]*right_product;
                right_product*=nums[i];
            }
            return ans;
    }
};