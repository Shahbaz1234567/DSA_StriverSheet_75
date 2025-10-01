//
/*
 Input: matrix = [[1,2,3],[4,5,6],[7,8,9]]
Output: [[7,4,1],[8,5,2],[9,6,3]]


*/
#include <iostream>
#include <vector>
using namespace std;
/*
 Input: matrix = [[1,2,3],[4,5,6],[7,8,9]]
Output: [[7,4,1],[8,5,2],[9,6,3]]
*/
void rotate(vector<vector<int>>& matrix) {
        /*

        brute Force
        int n=matrix.size();
        int m=matrix[0].size();

        int temp[n][m];

        for(int i=0;i<n;i++){
            for(int j=m-1;j>=0;j--){
            //temp[n-j-1][i]=matrix[i][j];//if anticlockwise: 0,0->2,0; 0,1->1,0; 0,2->0,0
               temp[j][n-1-i]=matrix[i][j]; // 0,2->2,2;     0,1->1,2;       0,0->0,2
            }
        }
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                matrix[i][j]=temp[i][j];
            }
        }

        */

        // optimal approach: first tarnsverse then reverse

        int n=matrix.size();
        int m=matrix[0].size();
  for(int i=0;i<n;i++){
    for(int j=i+1;j<n;j++){
        swap(matrix[i][j],matrix[j][i]);
    }
  }

    for(int i=0;i<n;i++){
        int low=0,high=n-1;

        while(low<high){
          //  swap(matrix[low][i],matrix[high][i]);// row swap if anticlockwise
            swap(matrix[i][low],matrix[i][high]);// column swap: clockwise
            low++;
            high--;
        }
    } 

    }

static void printMatrix(const vector<vector<int>>& matrix) {
    for (const auto& row : matrix) {
        for (size_t j = 0; j < row.size(); ++j) {
            cout << row[j] << (j + 1 < row.size() ? ' ' : '\n');
        }
    }
}

int main() {
    vector<vector<int>> matrix = {
        {1,2,3},
        {4,5,6},
        {7,8,9}
    };

    cout << "Original:\n";
    printMatrix(matrix);

    rotate(matrix);

    cout << "Rotated:\n";
    printMatrix(matrix);

    return 0;
}