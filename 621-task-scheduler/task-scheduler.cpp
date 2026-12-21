class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        vector<int> freq(26, 0);

        for(char ch : tasks) {
            freq[ch - 'A']++;
        }

        sort(freq.begin(), freq.end(), greater<int>());

        int maxFreq = freq[0];

        int count = 0;

        for(int i = 0; i < 26; i++) {
            if(freq[i] == maxFreq) {
                count++;
            }
        }

        return max((int)tasks.size(), (maxFreq - 1) * (n + 1) + count);
    }
};