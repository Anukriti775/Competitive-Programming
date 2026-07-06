class Solution
{
public:
    bool valid(vector<vector<string>> &b, int col, int n, int row)
    {
        // upper bound check
        for (int i = col - 1; i >= 0; i--)
        {
            if (b[row][i] == 'Q')
            {
                return false;
            }
        }
        // LEFT diagonal checking
        for (int i = row - 1, j = col - 1; i >= 0, j >= 0; i--, j--)
        {
            if (b[i][j] == 'Q')
            {
                return false;
            }
        }
        // right diagonal
        for (int i = row - 1, j = col + 1; i >= 0, j >= 0; i--, j++)
        {
            if (b[i][j] == 'Q')
            {
                return false;
            }
        }
        return true;
    }

    void queen(vector<vector<string>> &b, int row, int n)
    {
        // base case
        if (row == n)
        {
            ans.push_back(b);
        }
        // check for columns
        for (int col = 0; col < n; col++)
        {
            if (valid(b, col, n, row))
            {
                b[row][col] = "Q";
                queen(b, row + 1, n);
                b[row][col] = ".";
            }
        }
    }
    vector<vector<string>> ans;
    vector<vector<string>> solveNQueens(int n)
    {
        //;ets make a board first
        vector<vector<int>> b(n, string(n, '.'));
        queen();
        return ans;
    }
};