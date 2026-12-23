class Solution {
public:
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        
        int v = grid.size();

        if(grid[0][0] == 1 || grid[v-1][v-1] == 1)
            return -1;

        vector<vector<int>> dist(v, vector<int>(v, 1e9));

        priority_queue<
            pair<int, pair<int,int>>,
            vector<pair<int, pair<int,int>>>,
            greater<pair<int, pair<int,int>>>
        > pq;

        dist[0][0] = 1;
        pq.push({1, {0, 0}});

        int dx[] = {-1,-1,-1,0,0,1,1,1};
        int dy[] = {-1,0,1,-1,1,-1,0,1};

        while(!pq.empty()) {

            int dis = pq.top().first;
            int row = pq.top().second.first;
            int col = pq.top().second.second;

            pq.pop();

            if(row == v-1 && col == v-1)
                return dis;

            if(dis > dist[row][col])
                continue;

            for(int i = 0; i < 8; i++) {

                int nr = row + dx[i];
                int nc = col + dy[i];

                if(nr >= 0 && nc >= 0 && nr < v && nc < v &&
                   grid[nr][nc] == 0 &&
                   dis + 1 < dist[nr][nc]) {

                    dist[nr][nc] = dis + 1;

                    pq.push({dis + 1, {nr, nc}});
                }
            }
        }

        return -1;
    }
};