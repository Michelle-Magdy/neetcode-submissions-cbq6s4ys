class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        unordered_set<string> words(wordList.begin(),wordList.end());
        queue<pair<string,int>> q;
        q.push({beginWord,1});
        while(!q.empty()){
            auto [word,steps] = q.front();
            q.pop();
            if(word == endWord) return steps;
            for(int i = 0; i< (int)word.size();i++){
                string next = word;
                for(char c = 'a'; c <= 'z'; c++){
                    next[i] = c;
                    if(words.erase(next)) q.push({next,steps + 1});
                }
            }
        }  
        return 0;
    }
};
