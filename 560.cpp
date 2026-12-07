
class Solution {
public:

    int minBuildTime(vector<int>& blocks, int split) {
        
        priority_queue<int, vector<int>,
         greater<int>> pq(blocks.begin(), blocks.end());

        /* Continue while more than one worker remains */
        while (pq.size() > 1) {

            /* Remove the smallest element from the heap */
            pq.pop();

            /* Store the next smallest time into x */
            int x = pq.top();

            pq.pop();

            pq.push(x + split);
        }

        /* Return the final remaining worker's time */
        return pq.top();
    }
};
