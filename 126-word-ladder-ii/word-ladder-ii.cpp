class Solution {
public:

    vector<vector<string>> ans;
    unordered_map<string, vector<string>> parent;

    void dfs(string word, string beginWord, vector<string>& path) {

        if(word == beginWord) {
            vector<string> temp = path;
            reverse(temp.begin(), temp.end());
            ans.push_back(temp);
            return;
        }

        for(auto p : parent[word]) {

            path.push_back(p);

            dfs(p, beginWord, path);

            path.pop_back();
        }
    }

    vector<vector<string>> findLadders(string beginWord, string endWord, vector<string>& wordList) {

        ans.clear();
        parent.clear();

        unordered_set<string> st(wordList.begin(), wordList.end());

        if(st.find(endWord) == st.end()) return {};

        queue<string> q;
        q.push(beginWord);

        st.erase(beginWord);

        bool found = false;

        while(!q.empty() && !found) {

            int sz = q.size();

            unordered_set<string> used;

            for(int i = 0; i < sz; i++) {

                string currentWord = q.front();
                q.pop();

                string word = currentWord;

                for(int j = 0; j < word.size(); j++) {

                    char original = word[j];

                    for(char ch = 'a'; ch <= 'z'; ch++) {

                        word[j] = ch;

                        if(st.find(word) != st.end()) {

                            parent[word].push_back(currentWord);

                            if(used.find(word) == used.end()) {

                                used.insert(word);
                                q.push(word);
                            }

                            if(word == endWord) {
                                found = true;
                            }
                        }
                    }

                    word[j] = original;
                }
            }

            for(auto it : used) {
                st.erase(it);
            }
        }

        if(found) {
            vector<string> path;
            path.push_back(endWord);

            dfs(endWord, beginWord, path);
        }

        return ans;
    }
};  