
class Solution {
public:
    int openLock(vector<string>& deadends, string target) {
        unordered_set<string> dead;
        unordered_set<string> visited;

        // Store all deadends
        for (int i = 0; i < deadends.size(); i++) {
            dead.insert(deadends[i]);
        }

        // Check if starting combination is blocked
        if (dead.find("0000") != dead.end()) {
            return -1;
        }

        // Already at target
        if (target == "0000") {
            return 0;
        }

        queue<string> q;
        q.push("0000");
        visited.insert("0000");

        int steps = 0;

        while (!q.empty()) {
            int size = q.size();

            // Process one BFS level
            for (int k = 0; k < size; k++) {
                string curr = q.front();
                q.pop();

                // Generate all 8 neighbours
                for (int i = 0; i < 4; i++) {
                    char original = curr[i];
                    int digit = original - '0';

                    for (int j = 0; j < 2; j++) {

                        // Forward or backward
                        if (j == 0) {
                            curr[i] = (digit + 1) % 10 + '0';
                        } else {
                            curr[i] = (digit + 9) % 10 + '0';
                        }

                        // Check target
                        if (curr == target) {
                            return steps + 1;
                        }

                        // Check deadends and visited
                        if (dead.find(curr) == dead.end() &&
                            visited.find(curr) == visited.end()) {

                            visited.insert(curr);
                            q.push(curr);
                        }
                    }

                    // Restore original wheel
                    curr[i] = original;
                }
            }

            steps++;
        }

        return -1;
    }
};
