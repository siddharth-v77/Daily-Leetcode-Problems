class Solution {
public:
bool isvalid(vector<vector<int>>& grid , int row , int col , int expectval , int n){
    if(row < 0 || col < 0 || row >= n || col >= grid[0].size() || grid[row][col] != expectval  ){
return false;
    }

    if(expectval == n*n-1){
        return true;
    }

    bool ans1 = isvalid( grid , row-2 , col+1 ,expectval+1, grid.size());
    bool ans2 = isvalid( grid , row-2 , col-1 ,expectval+1, grid.size());
    bool ans3 = isvalid( grid , row+2 , col+1 ,expectval+1, grid.size());
    bool ans4 = isvalid( grid , row+2 , col-1 ,expectval+1, grid.size());
    bool ans5 = isvalid( grid , row-1 , col+2 ,expectval+1, grid.size());
    bool ans6 = isvalid( grid , row+1 , col+2 ,expectval+1, grid.size());
    bool ans8 = isvalid( grid , row+1 , col-2 ,expectval+1, grid.size());
    bool ans7 = isvalid( grid , row-1 , col-2 ,expectval+1, grid.size());

    return ans1 || ans2 || ans3 || ans4 || ans5 || ans6 || ans7 || ans8 ;
}

    bool checkValidGrid(vector<vector<int>>& grid) {
        return isvalid( grid , 0 , 0 ,0, grid.size());
    }
};