//
//------- GFG Solution from course video

// #include <bits/stdc++.h>
// using namespace std;

// void printMedians(int arr[],int n){
//     priority_queue<int> s;
//     priority_queue<int, vector<int>,greater<int>> g;
//     s.push(arr[0]);
//     cout<<arr[0]<<" ";
//     for(int i=1;i<n;i++){
//         int x=arr[i];
//         if(s.size()>g.size())
//         {
//             if(s.top()>x){
//                 g.push(s.top());
//                 s.pop();
//                 s.push(x);
//             }else g.push(x);
//             cout<<(s.top()+g.top())/2.0<<" ";
//         }
//         else{
//             if(x<=s.top()){
//                 s.push(x);
//             }else{
//                 g.push(x);
//                 s.push(g.top());
//                 g.pop();
//             }
//             cout<<s.top()<<" ";
//         }
//     }
// }

// int main()
// {
// 	int keys[] = { 12, 15, 10, 5, 8, 7, 16};
    
//     printMedians(keys,7);
	
// 	return 0;
// }


//------------- Leetcode: https://leetcode.com/problems/find-median-from-data-stream/

class MedianFinder {
private:
    priority_queue<int> maxHeap; // s in your code
    priority_queue<int, vector<int>, greater<int>> minHeap; // g in your code
    
public:
    MedianFinder() {
        
    }
    
    void addNum(int num) {
        if (maxHeap.empty()) {
            maxHeap.push(num);
            return;
        }
        
        int x = num;
        if (maxHeap.size() > minHeap.size()) {
            if (maxHeap.top() > x) {
                minHeap.push(maxHeap.top());
                maxHeap.pop();
                maxHeap.push(x);
            } else {
                minHeap.push(x);
            }
        } else {
            if (x <= maxHeap.top()) {
                maxHeap.push(x);
            } else {
                minHeap.push(x);
                maxHeap.push(minHeap.top());
                minHeap.pop();
            }
        }
    }
    
    double findMedian() {
        if (maxHeap.size() > minHeap.size()) {
           // return (maxHeap.top() + minHeap.top()) / 2.0;
           return maxHeap.top();
        } else {
           // return maxHeap.top();
            return (maxHeap.top() + minHeap.top()) / 2.0;
        }
    }
};