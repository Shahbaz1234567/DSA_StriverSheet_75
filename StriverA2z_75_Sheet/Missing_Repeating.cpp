//Leetcode: https://leetcode.com/problems/find-missing-and-repeated-values/

// vector<int> findMissingAndRepeatedValues(vector<int>& grid) 
// {
//         vector<int>ans;
//         int n=grid.size();
// int Sum_grid=0, Square_Sum_grid=0;

//         for(int i=0;i<n;i++){
//             Sum_grid+=grid[i];
//         }
        
//             int Sum_1toN=n*(n+1)/2;

//             int eq1=Sum_grid-Sum_1toN;//x-y

//             for(int i=0;i<n;i++){
//             Square_Sum_grid+=grid[i]*grid[i];
//         }

//         int Square_Sum_1toN=n*(n+1)*(2*n+1)/6

//         int sqdiff=Square_Sum_grid-Square_Sum_1toN//x^2-y^2=(x-y)(x+y)
        
//         // (Sum_grid+Sum1toN)*(Sum_grid-Sum_1toN;)=sqdiff;
//         //Sum_grid+Sum1toN=x+y=eq2
//   int eq2=sqdiff/eq1;

//  //eq1+eq2= (Sum_grid-Sum_1toN)+(Sum_grid+Sum_1toN);
//         int res=eq1+eq2;
//         x=res/2; //x=Sum_grid
//         y=eq2-Sum_grid //y=Sum_1toN

//         ans.push_back(x);
//         ans.push_back(y);


//         return ans;

// }

//------------
/*
#define ll long long int
pair<int,int> missingAndRepeating(vector<int> &arr, int n)
{
	// Write your code here 
    ll s1=0,s2=0;
    for(auto x:arr){
    s1+=x; // sum of arr
    s2+=x*x;// square sum of arr
    }
        ll sn1=(n*(n+1)/2);
        ll sn2=(n*(n+1)*(2*n+1)/6);
    

   ll val1= s1-sn1;//x-y
   ll val2=s2-sn2;//x^2-y^2
ll val3=val2/val1;//x+y

ll x=(val1+val3)/2;// repeating number
ll y=x-val1;// missing number

return{y,x};
   	
}
*/

vector<int> findMissingAndRepeatedValues(vector<vector<int>>& grid) {
    int n = grid.size();
    int N = n * n;
    long long s1 = 0, s2 = 0;
    for (auto& row : grid) {
        for (auto x : row) {
            s1 += x;
            s2 += 1LL * x * x;
        }
    }
    long long sn1 = 1LL * N * (N + 1) / 2;
    long long sn2 = 1LL * N * (N + 1) * (2 * N + 1) / 6;

    long long val1 = s1 - sn1; // x - y
    long long val2 = s2 - sn2; // x^2 - y^2
    long long val3 = val2 / val1; // x + y

    int x = (val1 + val3) / 2; // repeated
    int y = x - val1;          // missing

    return {x, y};
}