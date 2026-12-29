class Solution {
public:
    int leastInterval(vector<char>& tasks, int k) {
        priority_queue<int> pq;
        queue<pair<int, int>> q;
        unordered_map<char, int> mpp;

        for(auto &x: tasks)
            mpp[x]++;
        
        for(auto const &[key, value]: mpp)
            pq.push(value);
        

        int loop_count = 0;

        while(true){

            while(!q.empty() && q.front().second == loop_count)
            {
                pq.push(q.front().first);
                q.pop();
            }

            if(!pq.empty()){if(pq.top() > 1)q.push({pq.top() - 1, loop_count + k + 1});
            pq.pop();}
            loop_count++;

            if(q.empty() && pq.empty()) break;
        }


        return loop_count;

    }
};