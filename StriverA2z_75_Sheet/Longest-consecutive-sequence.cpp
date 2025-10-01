//https://leetcode.com/problems/longest-consecutive-sequence/


class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        /*
        // Brute force

        int n=nums.size();
        if(n==0)return 0;

        sort(nums.begin(),nums.end());

        int lastSmaller=INT_MIN;
        int largest=1,cnt=0;

        for(int i=0;i<n;i++){
            if(nums[i]-1==lastSmaller)
            {
                lastSmaller=nums[i];
                cnt+=1;
            }
            else if(lastSmaller!=nums[i])
            {
                lastSmaller=nums[i];
                cnt=1;
            }
            largest=max(largest,cnt);
        }
        return largest;

        */
        
int longest=1;
        unordered_set<int>s;
int n=nums.size();
if(n==0)return 0;
        for(int i=0;i<n;i++)
        s.insert(nums[i]);

        for(auto x:s){
            if(s.find(x-1)==s.end()){
                int startElement=x;
                int cnt=1;
                while(s.find(startElement+1)!=s.end()){
                    startElement=startElement+1;
                    cnt++;
                }
                longest=max(longest,cnt);
            }

        }
        return longest;
    }
};

