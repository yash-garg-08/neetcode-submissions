class Solution {
   public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        unordered_set<string> st(wordList.begin(), wordList.end());

        // word, steps taken to get to that word
        queue<pair<string, int>> q;
        q.push({beginWord, 1});
        st.erase(beginWord);

        while (!q.empty()) {
            pair p = q.front();
            q.pop();
            string word = p.first;
            int step = p.second;

            if (word == endWord) return step;

            // looping through all characters of the word
            for (int i = 0; i < word.length(); i++) {
                char original_char = word[i];
                // replacing each character by every character from a to z
                for (char ch = 'a'; ch <= 'z'; ch++) {
                    word[i] = ch;
                    // if new word is present in set then add that word in queue and remove it from
                    // the set
                    if (st.find(word) != st.end()) {
                        st.erase(word);
                        q.push({word, step + 1});
                    }
                }
                word[i] = original_char;
            }
        }

        return 0;
    }
};
