class Solution {
public:
// as input is already sorted we can merge in a much simpler and easy way
//[[1,2],[3,5],[6,7],[8,10],[12,16]], newInterval = [4,8]
//          (4,8)       nonoverlapping....... ... overlapping ... [4,8]..overlapping.....nonoverlapping
// we can direclty push the starting non overlapping intervals in the answer 
// and if we get overlap condition we simply merge them 
// simply add the remaining non overalapping intervals at the end
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval){
        int len = intervals.size();
        vector<vector<int>> res;
        int i = 0;
        // intervals ending before the newInterval
        while(i<len && intervals[i][1] < newInterval[0]){ // curr's end<=new's st
            res.push_back(intervals[i]);
            i++;
        }

        while(i<len && intervals[i][0] <= newInterval[1]){ // while the current interval is starting after newinterval we have to keep mergin
            newInterval[0] = min(newInterval[0],intervals[i][0]);
            newInterval[1] = max(newInterval[1],intervals[i][1]);
            i++;
        }

        // also if there is no overlapping case then we can direclty push the newinterval ater the leftmost section
        res.push_back(newInterval);

        // keep the rest of rightmost intervals as it is as they can't be overlapped
        while(i<len){
            res.push_back(intervals[i]);
            i++;
        }
    
        return res;
    }
};

// BRUTE FORCE APPROACH - 
// class Solution {
// public:
//     vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {
//         vector<vector<int>> all = intervals;   // copy the given intervals
//         all.push_back(newInterval);            // add the new one
//         sort(all.begin(), all.end());          // sort by start

//         int last_interval_index = 0;           // index of the last merged interval
//         for (int i = 1; i < all.size(); i++) {
//             int curr_st = all[i][0];
//             int curr_end = all[i][1];

//             int prev_st = all[last_interval_index][0];
//             int prev_end = all[last_interval_index][1];

//             if (curr_st <= prev_end) {
//                 // overlapping case, merge both
//                 all[last_interval_index][0] = min(prev_st, curr_st);     // merged start
//                 all[last_interval_index][1] = max(prev_end, curr_end);   // merged end
//             }
//             else {
//                 // no overlap, move to the next slot and place the current interval there
//                 last_interval_index++;
//                 all[last_interval_index] = all[i];
//             }
//         }
//         all.resize(last_interval_index + 1);   // cut off the leftover tail
//         return all;
//     }
// };