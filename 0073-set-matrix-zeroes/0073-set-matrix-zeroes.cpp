class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
        int m = matrix.size(), n = matrix[0].size();
        bool firstRow = false, firstCol = false;

        // 1. Remember if the notepad itself had any zero
        for (int j = 0; j < n; j++)
            if (matrix[0][j] == 0) firstRow = true;
        for (int i = 0; i < m; i++)
            if (matrix[i][0] == 0) firstCol = true;

        // 2. Write notes for zeros in the inner part
        for (int i = 1; i < m; i++)
            for (int j = 1; j < n; j++)
                if (matrix[i][j] == 0) {
                    matrix[i][0] = 0;
                    matrix[0][j] = 0;
                }

        // 3. Read notes and zero the inner cells
        for (int i = 1; i < m; i++)
            for (int j = 1; j < n; j++)
                if (matrix[i][0] == 0 || matrix[0][j] == 0)
                    matrix[i][j] = 0;

        // 4. Handle the notepad last
        if (firstRow)
            for (int j = 0; j < n; j++) matrix[0][j] = 0;
        if (firstCol)
            for (int i = 0; i < m; i++) matrix[i][0] = 0;
    }
};