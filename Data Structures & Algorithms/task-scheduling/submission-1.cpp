class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        unordered_set<char> store; //unordered_set<char> store(tasks.begin(), tasks.end()) ;
        unordered_map<char,int> um;
        int len=0;
        for(char ch:tasks){
            store.insert(ch);
            um[ch]++;
            len++;
        }
        int remaining = len;
        long long count = 0;

        unordered_map<char, long long> nextAvailable;
        while (remaining > 0) {

            bool found = false;
            char selected;
            int maxFreq = 0;

            long long nextTime = LLONG_MAX;

            for (char x : store) {

                if (um[x] <= 0)
                    continue;

                // Task is available
                if (nextAvailable[x] <= count) {

                    if (um[x] > maxFreq) {
                        maxFreq = um[x];
                        selected = x;
                        found = true;
                    }
                }
                else {
                    // Find the earliest upcoming availability
                    nextTime = min(nextTime, nextAvailable[x]);
                }
            }

            if (found) {
                um[selected]--;
                remaining--;

                nextAvailable[selected] = count + n + 1;

                count++;
            }
            else {
                // Skip unnecessary idle slots
                count = nextTime;
            }
        }

        return count;
        return count;
    }
};
