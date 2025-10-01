//https://leetcode.com/problems/maximal-square/description/

/*
Given an m x n binary matrix filled with 0's and 1's, find the largest square containing only 1's and return its area.

Input: matrix = [["1","0","1","0","0"],["1","0","1","1","1"],["1","1","1","1","1"],["1","0","0","1","0"]]
Output: 4


int maximalSquare(vector<vector<char>>& matrix) {
        
    }

*/
// Brute Force:

// int maximalSquare(vector<vector<char>>& matrix) {
//     if (matrix.empty() || matrix[0].empty()) {
//         return 0;
//     }
    
//     int rows = matrix.size();
//     int cols = matrix[0].size();
//     int maxSquareSize = 0;
    
//     // Check each cell as a potential top-left corner of a square
//     for (int i = 0; i < rows; i++) {
//         for (int j = 0; j < cols; j++) {
//             // Skip if current cell is '0'
//             if (matrix[i][j] == '0') {
//                 continue;
//             }
            
//             // Try to find largest square with current cell as top-left corner
//             int currentMaxSize = 1;
//             bool canExpand = true;
            
//             // Try to expand the square
//             while (i + currentMaxSize < rows && j + currentMaxSize < cols && canExpand) {
//                 // Check the new right column
//                 for (int k = i; k <= i + currentMaxSize; k++) {
//                     if (matrix[k][j + currentMaxSize] == '0') {
//                         canExpand = false;
//                         break;
//                     }
//                 }
                
//                 // Check the new bottom row
//                 if (canExpand) {
//                     for (int k = j; k <= j + currentMaxSize; k++) {
//                         if (matrix[i + currentMaxSize][k] == '0') {
//                             canExpand = false;
//                             break;
//                         }
//                     }
//                 }
                
//                 // If we can still expand, increase the size
//                 if (canExpand) {
//                     currentMaxSize++;
//                 }
//             }
            
//             // Update the maximum size found so far
//             maxSquareSize = max(maxSquareSize, currentMaxSize);
//         }
//     }
    
//     // Return the area of the largest square
//     return maxSquareSize * maxSquareSize;
// }


// optimal Solution

i int n=matrix.size();
        int m=matrix[0].size();
vector<vector<int>>dp(n,vector<int>(m,0));
int ans=0;

for(int i=0;i<n;i++){
    for(int j=0;j<m;j++){
        if(i==0||j==0){
        dp[i][j]=matrix[i][j]-'0';
        ans=max(ans,dp[i][j]);
        }
    }
}



for(int i=1;i<n;i++){
    for(int j=1;j<m;j++){
        if(matrix[i][j]=='1'){
        dp[i][j]=1+min({dp[i-1][j-1],dp[i-1][j],dp[i][j-1]});
        ans=max(ans,dp[i][j]);
        }
    }
}
return ans*ans;
