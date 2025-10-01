//leetcode premium: https://leetcode.com/problems/encode-and-decode-strings/description/

class Solution {
public:

    string encode(vector<string>& strs) {// 4#neet4#code4#love3#you
        string ans="";
           for(auto x:strs){
              int s=x.length();
             ans=ans+to_string(s)+'#'+x;
           }
           return ans;
    }

    vector<string> decode(string s) {
            vector<string> ans;
    int n = s.size();
    
    int i = 0;
    while (i < n) {
        // Find the '#' delimiter
        int j = i;
        while (j < n && s[j] != '#') {
            j++;
        }
        
        if (j < n) {
            // Extract the length value
            int len = stoi(s.substr(i, j - i));
            
            // Move past the '#'
            j++;
            
            // Extract the word using the length
            string word = s.substr(j, len);
            ans.push_back(word);
            
            // Move to the position after this word
            i = j + len;
        } else {
            break;
        }
    }
    return ans;
    }
};
