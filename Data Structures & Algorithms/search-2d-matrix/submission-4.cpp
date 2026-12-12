class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int m = matrix.size(); //row size
        int n = matrix[0].size(); //col size
        int i=0, j=m;
        while(i<j){
            int mid=(i+j)/2;
            if(matrix[mid][0]<=target && matrix[mid][n-1]>=target){
                int k=0, l=n;
                while(k<l){
                    int mid2=(k+l)/2;
                    if(matrix[mid][mid2]==target) return true;
                    else if(matrix[mid][mid2]>target) l--;
                    else k++;
                }
                return false;
            }
            else if(matrix[mid][0]<target && matrix[mid][n-1]<target)i++;
            else j--;
        }
        return false;
        
    }
};