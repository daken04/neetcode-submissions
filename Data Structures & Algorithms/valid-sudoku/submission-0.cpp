class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        unordered_map<int,unordered_set<int>> rows, cols, grids;

        for(int i=0;i<9;i++){
            for(int j=0;j<9;j++){
                int num = board[i][j];
                if(num<'1' || num>'9'){
                    continue;
                }
                int grid_idx = 3*(i/3) + (j/3);

                if(rows[i].find(num)!=rows[i].end()){
                    return false;
                }

                if(cols[j].find(num)!=cols[j].end()){
                    return false;
                }

                if(grids[grid_idx].find(num)!=grids[grid_idx].end()){
                    return false;
                }

                rows[i].insert(num);
                cols[j].insert(num);
                grids[grid_idx].insert(num);
            }
        }

        return true;
    }
};
