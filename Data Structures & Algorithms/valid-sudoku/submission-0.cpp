class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        for(int i=0;i<9;i++){
            unordered_map<int,int>mp;
            for(int j=0;j<9;j++){
                if(board[i][j]!='.'){
                mp[board[i][j]]++;
                if(mp[board[i][j]]>1) return false;
                }
            } 
        }
            for(int j=0;j<9;j++){
                unordered_map<int,int>mp;
                for(int i=0;i<9;i++){
                if(board[i][j]!='.'){
                mp[board[i][j]]++;
                if(mp[board[i][j]]>1) return false;
                }
            } 
        }
  
        
        for(int i=0;i<9;i=i+3){
            for(int j=0;j<9;j=j+3){
                unordered_map<int,int>mp;
                for(int row=i;row<i+3;row++){
                    for(int col=j;col<j+3;col++){
                        if(board[row][col]!='.'){
                        mp[board[row][col]]++;
                        if(mp[board[row][col]]>1) return false;
                        }
                    }
                }
            }
        }
        return true;
    }
};
