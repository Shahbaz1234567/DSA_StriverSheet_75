//https://leetcode.com/problems/set-matrix-zeroes/

// ------------ Brute Force

class Solution {
public:
void markRow(int row, vector<vector<int>>& matrix){
    int m=matrix[0].size();

    for(int i=0;i<m;i++){
        if(matrix[row][i]!=0)
        matrix[row][i]=-1;
    }
}
void markCol(int col, vector<vector<int>>& matrix){
    int n=matrix.size();

    for(int i=0;i<n;i++){
        if(matrix[i][col]!=0)
        matrix[i][col]=-1;
    }
}

    void setZeroes(vector<vector<int>>& matrix) {
        int n=matrix.size();
        int m=matrix[0].size();

        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(matrix[i][j]==0){
                markRow(i,matrix);
                markCol(j,matrix);
                }
            }
        }
for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
               if(matrix[i][j]==-1)
               matrix[i][j]=0;
            }
     }    

    }
};

 // ------------- Better approach

 class Solution {
public:


    void setZeroes(vector<vector<int>>& matrix) {
        int n=matrix.size();
        int m=matrix[0].size();

vector<int>row(n,0);
vector<int>col(m,0);

        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(matrix[i][j]==0){
                   row[i]=1;
                   col[j]=1;
                }
            }
        }
for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
               if(row[i]||col[j])
               matrix[i][j]=0;
            }
     }    

    }
};

//   Best/Optimal Approach

