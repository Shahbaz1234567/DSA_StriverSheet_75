// BruteForce------

#include<bits/stdc++.h>
using namespace std;

vector<string> PrintSubstring(string s) {
        int n=s.size();

        //to find/print all the substring in any string: Brute force approach
vector<string>ans;
        for(int i=0;i<n;i++){
           string str="";
            for(int j=i;j<n;j++){
                str+=s[j];
            }
            ans.push_back(str);

        }

        return ans;
    }

int main(){
    string s = "abcabcbb";

    vector<string>ans=PrintSubstring(s);
    for(auto x:ans)
    cout<<x<<"\n";
/*
Output for this one: 
   vector<string>ans;
        for(int i=0;i<n;i++){
           string str="";
            for(int j=i;j<n;j++){
                str+=s[j];
            }
            ans.push_back(str);

        }

        return ans;

abcabcbb
bcabcbb
cabcbb
abcbb
bcbb
cbb
bb
b

// --------------
Output for this one: 
        vector<string>ans;
        for(int i=0;i<n;i++){
           string str="";
            for(int j=0;j<=i;j++){
                str+=s[j];
            }
            ans.push_back(str);

        }

        return ans;

a
ab
abc
abca
abcab
abcabc
abcabcb
abcabcbb

*/
return 0;    

}    