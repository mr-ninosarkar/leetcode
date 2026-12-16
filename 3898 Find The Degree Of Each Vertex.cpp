class Solution {
public:
    vector<int> findDegrees(vector<vector<int>>& matrix) {
        vector<int> degrees(matrix.size());

        for(int i = 0; i < matrix.size(); i++) {
            int sum = 0;

            for(int j = 0; j < matrix[0].size(); j++) {
                sum += matrix[i][j];
            }

            degrees[i] = sum;
        }

        return degrees;
    }
};