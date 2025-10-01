//

class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        int n=matrix.size();
        int m=matrix[0].size();
vector<int>res;
        int top=0, bottom=n-1;// for row
        int left=0,right=m-1; // for column
    while(top<=bottom&&left<=right){
        for(int i=left;i<=right;i++){ // first row
            res.push_back(matrix[top][i]);
        }
        top++;
       for(int i=top;i<=bottom;i++){
          res.push_back(matrix[i][right]);// right column
       }
       right--;

       if(top<=bottom){
        for(int i=right;i>=left;i--){ // bottom row
            res.push_back(matrix[bottom][i]);
        }
       }
       bottom--;

       if(left<=right){
        for(int i=bottom;i>=top;i--)
        res.push_back(matrix[i][left]);// right column
       }
       left++;

    }
return res;
    }
};