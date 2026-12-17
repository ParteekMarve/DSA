class Solution {
public:
    // here what matters is the sum of candies in the slopes not the correct
    // distribution even if we are getting correct result by wrong distribution
    // then that's still valid bcz we need the cnt/the sum ultimately
    int candy(vector<int>& ratings) {
        int n = ratings.size();
        if (n == 0)
            return 0;
        int cnt = 1;
        int i = 1;

        while (i < n) {
            // flat part
            while (i < n && ratings[i] == ratings[i - 1]) {
                cnt = cnt + 1;
                i++;
            }

            // upward slope
            int peak = 1;                 // candies at the top so far
            while (i < n && ratings[i] > ratings[i - 1]) {
                peak++;
                cnt += peak;
                i++;
            }

            // downward slope
            int down = 0;                 // steps down
            while (i < n && ratings[i] < ratings[i - 1]) {
                down++;
                cnt += down;
                i++;
            }

            // the peak must be taller than the longest side
            if (down >= peak) {
                cnt += (down - peak + 1);
            }
        }
        return cnt;
    }
    // BRUTE FORCE
    // int candy(vector<int>& ratings) {
    //     int n = ratings.size();

    //     vector<int> candies(n, 1);
    //     // 1st pass for left neighbours
    //     for (int i = 1; i < n; i++) {
    //         if (ratings[i] > ratings[i - 1]) {
    //             candies[i] = candies[i - 1] + 1;
    //         }
    //     }
    //     // 2nd pass for rightneighbours
    //     for(int i = n-2;i>=0;i--){
    //         if (ratings[i] > ratings[i + 1]) {
    //             candies[i] = max(candies[i], candies[i + 1] + 1); // it will
    //             keep the data proper as will not be overwriting no of candies
    //             but updating it so that we can get count of candy's proper
    //             // or just can maintain to different arrays left and right
    //             and then add them up
    //         }
    //     }

    //     int cnt = 0;
    //     for(int i = 0;i<n;i++){
    //         cnt+=candies[i];
    //     }
    //     return cnt;
    // }
};