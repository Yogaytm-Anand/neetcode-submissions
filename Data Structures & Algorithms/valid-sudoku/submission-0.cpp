class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        //validating all rows 
        unordered_map<char,int> mp;
        for(int i=0; i<9; i++){
            for(int j=0; j<9; j++){
                if(board[i][j] != '.' && mp[board[i][j]]==1){
                    cout << mp[board[i][j]];
                    return false;
                }
                else{
                    mp[board[i][j]]++;
                }
            }
            mp.clear();
        }
        //validating all columns
        for(int i=0; i<9; i++){
            for(int j=0; j<9; j++){
                if(board[j][i] != '.' && mp[board[j][i]]==1){
                    cout << mp[board[j][i]];
                    return false;
                }
                else{
                    mp[board[j][i]]++;
                }
            }
            mp.clear();
        }

        //validating boxes
        for(int i=0; i<7; i+=3){
            for(int j=0; j<7; j+=3){
                for(int k=0; k<3; k++){
                    for(int l=0; l<3; l++){
                        if(board[k+i][l+j]!='.' && mp[board[k+i][l+j]]==1){
                            return false;
                        }
                        else{
                            mp[board[k+i][l+j]]++;
                        }
                    }
                }
                mp.clear();
            }
        }
        return true;
    }
};