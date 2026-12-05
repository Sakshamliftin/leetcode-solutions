class Solution {
    int arr[10];
    int n;

    bool check(int row, int col) {
        for (int pr=0;pr<row;pr++) {
            int pc = arr[pr];
            if (col==pc) return false;
            if (abs(row-pr)==abs(col-pc)) {
                return false;
            }
        }
        return true;
    }

    int rec(int row) {
        if (row == n) return 1;

        int ans = 0;

        for (int col = 0; col < n; col++) {
            if (check(row, col)) {
                arr[row] = col;
                ans += rec(row + 1);
                arr[row] = -1;
            }
        }

        return ans;
    }

public:
    int totalNQueens(int n) {
        this->n = n;
        memset(arr,-1,sizeof(arr)) ;
        return rec(0);
    }
};
