class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n=s.size();
if(n==0)return 0;
//if(n==1||n==2)return n;
/*
        // Brute force approach
     //    Brute force: O(n^2) time, O(1) space.
     
int maxlen=INT_MIN;
        for(int i=0;i<n;i++){
            int arr[256]={0};
            for(int j=i;j<n;j++){
                if(arr[s[j]]==1) break;

               int len=j-i+1;
                maxlen=max(len,maxlen);
                arr[s[j]]=1;
            }
        }
        return maxlen;
        */
// optimal Approach

//s.erase(remove(s.begin(), s.end(), '\r'), s.end());

// --------           Sliding window + int[256]: O(n) time (guaranteed), O(1) space, best constants.

        int l=0,r=0;
int maxlen=0;

int hashArr[256];
        for (int i = 0; i < 256; ++i) hashArr[i] = -1;
        while(r<n){
            
            if(hashArr[s[r]]!=-1){
                if(hashArr[s[r]]>=l)
                l=hashArr[s[r]]+1;
            }
            int len=r-l+1;
            maxlen=max(len,maxlen);
            hashArr[s[r]]=r;
            r++;
        }
        return maxlen;
    }

    /*

    //  another approach
   // Sliding window + unordered_map: O(n) amortized, worst-case O(n^2), O(k) space; slower due to hashing.


    unordered_map<char,int> freq;
        int maxlen =0;
        int l=0, r=0;
        int n = s.size();
        while(r<n){
            freq[s[r]]++;
            // shrinking when duplicate is found
            while(freq[s[r]]>1){
                freq[s[l]]--;
                l++;
            }
            maxlen = max(maxlen, r-l+1);
            r++;
        }    
        return maxlen;

    
    */
};