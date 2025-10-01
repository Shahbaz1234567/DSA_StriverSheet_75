// https://leetcode.com/problems/employee-free-time/description/

/*

// Most asked problems at FAANG companies: https://docs.google.com/spreadsheets/d/1hzP8j7matoUiJ15N-RhsL5Dmig8_E3aP/edit#gid=1377915986

// Leetcode Link: https://leetcode.ca/all/759.html

// Video Solution: https://www.youtube.com/watch?v=99l7goR4y0U

*/

/*
   Input1: schedule = [[[1,2], [5,6]], [[1,3]], [[4,10]]]

   Output: [[3,4]]

Input2: schedule = [[[1,3], [6,7]], [[2,4]], [[2,5], [9,12]]]
Output: [[5,6], [7,9]]

*/

#include <vector>
#include <queue>
#include <algorithm>
using namespace std;

// Definition for an Interval
class Interval {
public:
    int start;
    int end;
    
    Interval() {}
    Interval(int _start, int _end) {
        start = _start;
        end = _end;
    }
};

class Solution {
public:
    vector<Interval> employeeFreeTime(vector<vector<Interval>>& schedule) {
        vector<Interval> result;
        
        // Priority queue with custom comparator to sort by start time
        auto cmp = [](const Interval& a, const Interval& b) {
            return a.start > b.start; // Min heap based on start time
        };
        priority_queue<Interval, vector<Interval>, decltype(cmp)> pq(cmp);
        
        // Add all intervals to the priority queue
        for (const auto& intervals : schedule) {
            for (const auto& interval : intervals) {
                pq.push(interval);
            }
        }
        
        Interval prev = pq.top();
        pq.pop();
        
        while (!pq.empty()) {
            Interval curr = pq.top();
            pq.pop();
            
            if (prev.end < curr.start) {
                // There is a gap between prev and curr, which is a common free time
                result.push_back(Interval(prev.end, curr.start));
                prev = curr;
            } else {
                // Overlapping intervals, update the end time if needed
                prev.end = max(prev.end, curr.end);
            }
        }
        
        return result;
    }
};

// -----------------------

// #include <vector>
// #include <queue>
// #include <algorithm>
// #include <iostream>
// using namespace std;

// // Definition for an Interval
// class Interval {
// public:
//     int start;
//     int end;
    
//     Interval() {}
//     Interval(int _start, int _end) {
//         start = _start;
//         end = _end;
//     }
// };

// class Solution {
// public:
//     vector<Interval> employeeFreeTime(vector<vector<Interval>>& schedule) {
//         vector<Interval> result;
        
//         // Priority queue with custom comparator to sort by start time
//         auto cmp = [](const Interval& a, const Interval& b) {
//             return a.start > b.start; // Min heap based on start time
//         };
//         priority_queue<Interval, vector<Interval>, decltype(cmp)> pq(cmp);
        
//         // Add all intervals to the priority queue
//         for (const auto& intervals : schedule) {
//             for (const auto& interval : intervals) {
//                 pq.push(interval);
//             }
//         }
        
//         Interval prev = pq.top();
//         pq.pop();
        
//         while (!pq.empty()) {
//             Interval curr = pq.top();
//             pq.pop();
            
//             if (prev.end < curr.start) {
//                 // There is a gap between prev and curr, which is a common free time
//                 result.push_back(Interval(prev.end, curr.start));
//                 prev = curr;
//             } else {
//                 // Overlapping intervals, update the end time if needed
//                 prev.end = max(prev.end, curr.end);
//             }
//         }
        
//         return result;
//     }
// };

// // Helper function to print intervals
// void printIntervals(const vector<Interval>& intervals) {
//     cout << "[";
//     for (int i = 0; i < intervals.size(); i++) {
//         cout << "[" << intervals[i].start << "," << intervals[i].end << "]";
//         if (i < intervals.size() - 1) {
//             cout << ", ";
//         }
//     }
//     cout << "]" << endl;
// }

// int main() {
//     Solution solution;
    
//     // Test Case 1: schedule = [[[1,2], [5,6]], [[1,3]], [[4,10]]]
//     // Expected Output: [[3,4]]
//     cout << "Test Case 1:" << endl;
//     vector<vector<Interval>> schedule1 = {
//         {Interval(1, 2), Interval(5, 6)},
//         {Interval(1, 3)},
//         {Interval(4, 10)}
//     };
    
//     vector<Interval> result1 = solution.employeeFreeTime(schedule1);
//     cout << "Input: [[[1,2], [5,6]], [[1,3]], [[4,10]]]" << endl;
//     cout << "Output: ";
//     printIntervals(result1);
//     cout << "Expected: [[3,4]]" << endl << endl;
    
//     // Test Case 2: schedule = [[[1,3], [6,7]], [[2,4]], [[2,5], [9,12]]]
//     // Expected Output: [[5,6], [7,9]]
//     cout << "Test Case 2:" << endl;
//     vector<vector<Interval>> schedule2 = {
//         {Interval(1, 3), Interval(6, 7)},
//         {Interval(2, 4)},
//         {Interval(2, 5), Interval(9, 12)}
//     };
    
//     vector<Interval> result2 = solution.employeeFreeTime(schedule2);
//     cout << "Input: [[[1,3], [6,7]], [[2,4]], [[2,5], [9,12]]]" << endl;
//     cout << "Output: ";
//     printIntervals(result2);
//     cout << "Expected: [[5,6], [7,9]]" << endl << endl;
    
//     // Test Case 3: Edge case - No free time
//     cout << "Test Case 3 (No free time):" << endl;
//     vector<vector<Interval>> schedule3 = {
//         {Interval(1, 10)},
//         {Interval(2, 6)},
//         {Interval(9, 12)}
//     };
    
//     vector<Interval> result3 = solution.employeeFreeTime(schedule3);
//     cout << "Input: [[[1,10]], [[2,6]], [[9,12]]]" << endl;
//     cout << "Output: ";
//     printIntervals(result3);
//     cout << "Expected: []" << endl;
    
//     return 0;
// }


