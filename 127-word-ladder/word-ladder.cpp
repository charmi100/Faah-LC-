
class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {

        unordered_set<string> st;

        for (int i = 0; i < wordList.size(); i++) {
            st.insert(wordList[i]);
        }

        if (st.find(endWord) == st.end()) {
            return 0;
        }

        queue<pair<string, int>> q;
        q.push({beginWord, 1});

        st.erase(beginWord);

        while (!q.empty()) {
            auto p = q.front();
            q.pop();

            string word = p.first;
            int level = p.second;

            if (word == endWord) {
                return level;
            }

            for (int i = 0; i < word.size(); i++) {

                char original = word[i];

                for (char ch = 'a'; ch <= 'z'; ch++) {

                    word[i] = ch;

                    if (st.find(word) != st.end()) {
                        st.erase(word);
                        q.push({word, level + 1});
                    }
                }

                word[i] = original;
            }
        }

        return 0;
    }
};
