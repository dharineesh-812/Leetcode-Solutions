class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        int cnt = 0 , n = intervals.size();
        sort(intervals.begin() ,intervals.end() , [](const vector<int> & a , const vector<int> &b){
            return a[1] < b[1];
        });
        int current = intervals[0][1];
        for(int i = 1; i < n;i++){
            if(current > intervals[i][0]){
                cnt++;
            }
            else
                current = intervals[i][1];
        }
        return cnt;
    }
};