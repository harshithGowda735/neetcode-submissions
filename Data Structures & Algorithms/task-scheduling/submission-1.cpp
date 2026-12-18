class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
         vector<int>freq(26 , 0);
         
         for(char x : tasks){
         freq[x-'A']++;
         }
         int maxfreq =0;
         for( int f : freq){
            maxfreq = max(maxfreq, f);
         }

          int maxCount = 0;

        for (int f : freq) {
            if (f == maxfreq) {
                maxCount++;
            }
        }

                int result = (maxfreq - 1) * (n + 1) + maxCount;

        return max((int)tasks.size(), result);
    }
};
