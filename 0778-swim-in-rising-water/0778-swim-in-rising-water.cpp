class Solution {
public:
    int swimInWater(vector<vector<int>>& grid) {

        int n = grid.size();
        int m = grid[0].size();

        vector<vector<int>> visited(n, vector<int>(m, 0));

        priority_queue<
            tuple<int,int,int>,
            vector<tuple<int,int,int>>,
            greater<tuple<int,int,int>>
        > pq;

        // {time, row, col}
        pq.push({grid[0][0], 0, 0});

        int delr[] = {-1, 0, 1, 0};
        int delc[] = {0, 1, 0, -1};

        while (!pq.empty()) {

            auto [time, r, c] = pq.top();
            pq.pop();

            // Destination reached
            if (r == n-1 && c == m-1) {
                return time;
            }

            if (visited[r][c]) continue;

            visited[r][c] = 1;

            // Explore 4 directions
            for (int i = 0; i < 4; i++) {

                int newr = r + delr[i];
                int newc = c + delc[i];

                if (newr >= 0 && newr < n &&
                    newc >= 0 && newc < m &&
                    !visited[newr][newc]) {

                    int newTime = max(time, grid[newr][newc]);

                    pq.push({newTime, newr, newc});
                }
            }
        }

        return -1;
    }
};