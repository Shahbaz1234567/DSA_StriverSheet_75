//https://leetcode.com/problems/longest-repeating-character-replacement/submissions/1773909931/
// Brute force approach:
/*
class Solution {
public:
    int characterReplacement(string s, int k) {
        int n=s.size();
   
int maxlen=0;
     for(int i=0;i<n;i++){
        int hash[26]={0}; // for every window size reset this
        int maxf=0; // for every window size reset this
        string str="";
        for(int j=i;j<n;j++){
            str+=s[j];
            int wl=j-i+1;// window length
            hash[s[j]-'A']++;
            maxf=max(maxf,hash[s[j]-'A']);
            int curr=wl-maxf;// curr=how many characters need to be replacement to get maxlen of substring with same characters

            if(curr<=k){
                maxlen=max(maxlen,wl);
            }
            else break;
        }
     }
     return maxlen;

    }
};
*/
//optimized solution

class Solution {
public:
    int characterReplacement(string s, int k) {
        int n=s.size();
   
      int maxlen=0, start=0;
      int maxf=0;// in the sliding window with 2 pointer approach no need to reset it again & again for each window size
int arr[26];
for(int i=0;i<26;i++)
arr[i]=0;// in the sliding window with 2 pointer approach no need to reset it again & again for each window size

      for(int i=0;i<n;i++){
         arr[s[i]-'A']++;
      int wl=i-start+1;
         maxf=max(maxf,arr[s[i]-'A']);
        int curr=wl-maxf;

         if(curr>k){
            arr[s[start]-'A']--;
            start++;
            wl=i-start+1;
         }
         //maxlen=max(maxlen,i-start+1);// use this wl is not calculated under in if(curr>k) condition.
         maxlen=max(maxlen,wl);
      }
return maxlen;
    }
};