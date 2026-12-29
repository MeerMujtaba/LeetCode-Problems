// 36. Valid Sudoku (Medium)
// Approach: Check every row, column and 3x3 sub-box separately using a seen[10] array
// to detect duplicate digits. Empty cells ('.') are skipped.
// Time Complexity: O(1) — the board is fixed 9x9
// Space Complexity: O(1)
class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {

        // Check rows
        for (int i = 0; i < 9; i++) {
            bool seen[10] = {false};

            for (int j = 0; j < 9; j++) {
                if (board[i][j] == '.')
                    continue;

                int num = board[i][j] - '0';

                if (seen[num])
                    return false;

                seen[num] = true;
            }
        }

        // Check columns
        for (int j = 0; j < 9; j++) {
            bool seen[10] = {false};

            for (int i = 0; i < 9; i++) {
                if (board[i][j] == '.')
                    continue;

                int num = board[i][j] - '0';

                if (seen[num])
                    return false;

                seen[num] = true;
            }
        }

        // Check 3x3 sub-boxes
        for (int row = 0; row < 9; row += 3) {
            for (int col = 0; col < 9; col += 3) {

                bool seen[10] = {false};

                for (int i = row; i < row + 3; i++) {
                    for (int j = col; j < col + 3; j++) {

                        if (board[i][j] == '.')
                            continue;

                        int num = board[i][j] - '0';

                        if (seen[num])
                            return false;

                        seen[num] = true;
                    }
                }
            }
        }

        return true;
    }
};
