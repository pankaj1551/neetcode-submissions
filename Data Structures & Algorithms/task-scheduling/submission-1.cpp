class Solution {
public:

    struct Task {
        int freq;
        char task;
        int availableTime;
    };
    queue<Task> q;

    int leastInterval(vector<char>& tasks, int n) {
        vector<int> freq(26, 0);
        priority_queue<pair<int, char>> pq;

        for(int i=0; i<tasks.size(); i++) {
            freq[tasks[i]-'A']++;
        }

        for(int i=0; i<26; i++) {
            if(freq[i]==0)
                continue;
            pq.push({freq[i], 'A'+i});
        }

        int time=1;
        while(!pq.empty() || !q.empty()) {
            if(!q.empty() && q.front().availableTime==time) {
                pq.push({q.front().freq, q.front().task});
                q.pop();
            }
            
            if(!pq.empty()) {
                int freq=pq.top().first;
                char el=pq.top().second;
                pq.pop();
                freq--;
                if(freq>0)
                    q.push({freq, el, time+n+1});
            }
            time++;
        }
        return time-1;
    }
};
