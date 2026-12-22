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
        int count = 0;

        unordered_map<char, int> nextAvailable;
        while (remaining > 0) {

            bool found = false;
            char selected;
            int maxFreq = 0;

            int nextTime = INT_MAX;

            for (char x : store) {
                if (um[x] <= 0)
                    continue;

                if (nextAvailable[x] <= count) {
                    if (um[x] > maxFreq) {
                        maxFreq = um[x];
                        selected = x;
                        found = true;
                    }
                }
                else
                    nextTime = min(nextTime, nextAvailable[x]);
            }

            if (found) {
                um[selected]--;
                remaining--;
                nextAvailable[selected] = count + n + 1;
                count++;
            }
            else 
                count = nextTime;
        }

        return count;
    }
};
