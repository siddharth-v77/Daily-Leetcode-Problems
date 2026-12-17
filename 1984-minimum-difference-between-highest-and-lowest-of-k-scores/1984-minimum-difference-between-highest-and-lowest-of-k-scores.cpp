// class Solution {
// public:
//     int minimumDifference(vector<int>& nums, int k) {
//         sort(nums.begin() , nums.end());

//         int ans  = INT_MAX;

//         int i = 0; 
//         int j = k-1;

//         while(j < nums.size()){
//            int  minel = nums[i];
//             int maxel = nums[j];
            
//             ans = min(ans , maxel - minel);
//             i++;
//             j++;
//         }
//         return ans;
//     }
// };


class Solution {
public:
    int minimumDifference(vector<int>& nums, int k) {
        sort(nums.begin() , nums.end());

        int ans  = INT_MAX;

       for(int i = k-1 ; i < nums.size() ; i++){
         int  minel = nums[i-k+1];
            int maxel = nums[i];
            
            ans = min(ans , maxel - minel);
            
            
       }
        return ans;
    }
};