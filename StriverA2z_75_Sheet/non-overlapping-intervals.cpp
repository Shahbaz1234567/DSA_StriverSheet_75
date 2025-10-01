//https://leetcode.com/problems/non-overlapping-intervals/

 class Solution {
public:
static bool cmp(vector<int>&a,vector<int>&b){
    return a[1]<b[1]; // asc order for end time
}
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        int n=intervals.size();
        sort(intervals.begin(),intervals.end(),cmp);

        // (1,2),(2,3),(1,3),(3,4);

        int res=intervals[0][1];//res=2
int cnt=1;// first meeting tu hoga hi
        for(int i=1;i<n;i++){
            if(res<=intervals[i][0]){
                res=intervals[i][1];// next array ka second/last element
                cnt++;
            }
        }
        // return cnt : means this will be maximum number of meeting in one room
        return n-cnt; //this is the nonoverlapping part: // jo meeting ek room uss room me nahi ho sakta hai..matlab overlap kar raha hai end time
    }
};