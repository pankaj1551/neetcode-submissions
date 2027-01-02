class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        int wordLen=beginWord.length();
        unordered_set<string> s(wordList.begin(), wordList.end());

        if(s.find(endWord) == s.end())
            return 0;
        
        s.erase(beginWord);
        queue<pair<string, int>> q;

        q.push({beginWord, 1});

        while(!q.empty()) {
            string word=q.front().first;
            int seq=q.front().second;
            q.pop();

            if(word==endWord)
                return seq;

            for(int i=0; i<wordLen; i++) {
                char original = word[i];
                for(int j=0; j<26; j++) {
                    if(original=='a'+j)
                        continue;
                    word[i]='a'+j;
                    if(s.find(word)!=s.end()) {
                        q.push({word, seq+1});
                        s.erase(word);
                    }
                }
                word[i]=original;
            }
        }
        return 0;
    }
};