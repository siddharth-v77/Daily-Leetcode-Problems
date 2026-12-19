class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        int i =0 ;
        int j =i+1;
        int count =0 ;
        sort(intervals.begin() , intervals.end());

        while(j < intervals.size()){
            if(intervals[i][1] <= intervals[j][0]){
                i=j;
                j++;
            }

            else{
                
                count++;

                if(intervals[i][1] > intervals[j][1]){
                    i=j;
                }
                j++;
            }
        }
        return count;
    }
};