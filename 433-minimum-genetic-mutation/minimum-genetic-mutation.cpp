class Solution {
public:
    int minMutation(string startGene, string endGene, vector<string>& bank) {
        unordered_set<string> bankSet;
        unordered_set<string> visited;
        for (int i = 0; i < bank.size(); i++) {
            bankSet.insert(bank[i]);
        }
        if(startGene == endGene){
            return 0;
        }
        if (bankSet.find(endGene) == bankSet.end()) {
            return -1;
        }
        queue<pair<string, int>> q;
        q.push({startGene, 0});
        visited.insert(startGene);

        string choices = "ACGT";

        while(!q.empty()){
            auto [curr, mutations] = q.front();
            q.pop();

            for(int i = 0 ; i < 8 ; i++){
                char original = curr[i];

                for (char ch : choices) {
                    if(ch == curr[i]){
                        continue;
                    }

                    curr[i] = ch;

                    if (curr == endGene) {
                        return mutations + 1;
                    }
                    if (bankSet.find(curr) != bankSet.end() && visited.find(curr) == visited.end())
                    {
                        visited.insert(curr);
                        q.push({curr, mutations + 1});
                    }
                }
                curr[i] = original;
            }
        }
        return -1;
    }
};