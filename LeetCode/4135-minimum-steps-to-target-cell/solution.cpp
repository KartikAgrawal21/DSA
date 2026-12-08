class Solution {
public:
    int minStepsToTarget(vector<vector<int>>& grid, vector<int>& target)
    {
        int tr = target[0];
        int tc = target[1];

        int n = grid.size();
        int m = grid[0].size();

        // steps, row, col
        queue<tuple<int,int,int>> q;

        vector<vector<bool>> visited(n, vector<bool>(m, false));

        q.push({0, tr, tc});
        visited[tr][tc] = true;

        while(!q.empty())
        {
            auto [steps, row, col] = q.front();
            q.pop();

            // UP
            if(grid[row][col] & 1)
            {
                if(row == 0) return steps + 1;

                if(!visited[row-1][col])
                {
                    visited[row-1][col] = true;
                    q.push({steps+1, row-1, col});
                }
            }

            // RIGHT
            if(grid[row][col] & 2)
            {
                if(col == m-1) return steps + 1;

                if(!visited[row][col+1])
                {
                    visited[row][col+1] = true;
                    q.push({steps+1, row, col+1});
                }
            }

            // DOWN
            if(grid[row][col] & 4)
            {
                if(row == n-1) return steps + 1;

                if(!visited[row+1][col])
                {
                    visited[row+1][col] = true;
                    q.push({steps+1, row+1, col});
                }
            }

            // LEFT
            if(grid[row][col] & 8)
            {
                if(col == 0) return steps + 1;

                if(!visited[row][col-1])
                {
                    visited[row][col-1] = true;
                    q.push({steps+1, row, col-1});
                }
            }
        }

        return -1;
    }
};
