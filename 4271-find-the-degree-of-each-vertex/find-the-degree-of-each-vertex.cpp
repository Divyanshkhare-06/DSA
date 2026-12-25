class Solution {
public:
    vector<int> findDegrees(vector<vector<int>>& matrix) {
        vector<int> ans;
        int n = matrix[0].size();
        for(int i=0; i<n; i++){
            int deg = 0;
            for(int j=0; j<n; j++){
                deg += matrix[i][j];
            }
            ans.push_back(deg);
            deg = 0;
        }
        return ans;
    }
};