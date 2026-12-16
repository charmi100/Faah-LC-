class Solution {
public:
    bool canVisitAllRooms(vector<vector<int>>& rooms) {
        queue<int> q;
        int n = rooms.size();
        vector<int> visited(n, 0);

        q.push(0);
        visited[0] = 1;

        while (!q.empty()) {
            int room = q.front();
            q.pop();
            
            for(int key : rooms[room]){
            if (visited[key] == 0) {
                visited[key] = 1;
                q.push(key);
            }
        }
        }
        for (int i = 0; i < n; i++) {
            if (visited[i] == 0) {
                return false;
                 }
                 }
                 return true;
    }
};