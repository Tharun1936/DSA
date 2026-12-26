class Solution {
public:
    bool canVisitAllRooms(vector<vector<int>>& rooms) {
        int n = rooms.size();

        vector<int> vis(n, 0);
        queue<int> q;

        q.push(0);
        vis[0] = 1;

        while (!q.empty()) {
            int u = q.front();
            q.pop();

            for (int v : rooms[u]) {
                if (vis[v] == 0) {
                    vis[v] = 1;
                    q.push(v);
                }
            }
        }

        for (int i = 0; i < n; i++) {
            if (vis[i] == 0)
                return false;
        }

        return true;
    }
};