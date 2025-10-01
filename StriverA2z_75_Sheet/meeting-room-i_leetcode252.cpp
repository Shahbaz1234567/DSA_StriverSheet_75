//Neetcode: https://neetcode.io/problems/meeting-schedule
// This is also leetcode 252 problem
/* 
Definition of Interval:
 * class Interval {
 * public:
 *     int start, end;
 *     Interval(int start, int end) {
 *         this->start = start;
 *         this->end = end;
 *     }
 * }
 * 
 */

class Solution {
public:
    // Correct comparator function for Interval objects
    static bool cmp(const Interval& a, const Interval& b) {
        return a.start < b.start; // Sort by start time
    }
    
    bool canAttendMeetings(vector<Interval>& intervals) {
        // Handle empty case
        if (intervals.empty()) return true;
        
        // Sort intervals by start time
        sort(intervals.begin(), intervals.end(), cmp);
        
        // Check for any overlaps
        for (int i = 1; i < intervals.size(); i++) {
            // If current meeting starts before previous meeting ends
            if (intervals[i].start < intervals[i-1].end) {
                return false; // Found an overlap
            }
        }
        
        return true; // No overlaps found
    }
};