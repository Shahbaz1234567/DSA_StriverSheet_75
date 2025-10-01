// https://leetcode.com/problems/minimum-window-substring/

class Solution {
public:
    string minWindow(string s, string t) {
        int n=s.size();

        unordered_map<char,int>mp;
        for(auto x:t)
        mp[x]++;

        int i=0,minlen=INT_MAX;
        int cnt=mp.size();
        int startIndex=0;

        for(int j=0;j<n;j++){
            if(mp.find(s[j])!=mp.end()){
            mp[s[j]]--;
                if(mp[s[j]]==0){
                    cnt--;
                }
            }  
                while(cnt==0)
                {
                    int window_len=j-i+1;
                    if(minlen>window_len)
                    { 
                            minlen = window_len;
                            startIndex = i; //Only updated when a valid window is found
                    }
                
                    if(mp.find(s[i])!=mp.end()){
                        mp[s[i]]++;
                        if(mp[s[i]]==1)
                        cnt++; // cnt becomes 1//cnt=1;
                    }
                    i++;
                }
        }
        if(minlen==INT_MAX)
        return "";
        else
        {
            return s.substr(startIndex,minlen);
        }

    }
};