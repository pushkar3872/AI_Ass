#include<bits/stdc++.h>
using namespace std;

int rows;
int cols;

vector<vector<char>> board;
vector<int> leftrow;
vector<int> upperdiagonal;
vector<int> lowerdiagonal;

bool solve(int c)
{
    if(c >= cols)
    {
        return true;
    }

    for(int r = 0; r < rows; r++)
    {
        if(leftrow[r] == 0 &&
           lowerdiagonal[r + c] == 0 &&
           upperdiagonal[rows - 1 + c - r] == 0)
        {
            // Place Queen
            board[r][c] = 'Q';

            leftrow[r] = 1;
            lowerdiagonal[r + c] = 1;
            upperdiagonal[rows - 1 + c - r] = 1;

            if(solve(c + 1))
            {
                return true;
            }

            // Backtrack
            board[r][c] = '.';

            leftrow[r] = 0;
            lowerdiagonal[r + c] = 0;
            upperdiagonal[rows - 1 + c - r] = 0;
        }
    }

    return false;
}

int main()
{
    int n;

    cout << "Enter Queen Number: ";
    cin >> n;

    rows = n;
    cols = n;

    leftrow.resize(n, 0);
    upperdiagonal.resize(2 * n - 1, 0);
    lowerdiagonal.resize(2 * n - 1, 0);

    board.resize(n, vector<char>(n, '.'));

    if(solve(0))
    {
        cout << "Placed Successfully\n\n";

        for(int i = 0; i < n; i++)
        {
            for(int j = 0; j < n; j++)
            {
                cout << board[i][j] << " ";
            }
            cout << "\n";
        }
    }
    else
    {
        cout<<"Cannot Place";
    }
}