class Solution {
public:
    int candy(vector<int>& ratings) {
        int n = ratings.size();

        vector<int> candies(n, 1);
        // 1st pass for left neighbours
        for (int i = 1; i < n; i++) {
            if (ratings[i] > ratings[i - 1]) {
                candies[i] = candies[i - 1] + 1;
            }
        }
        // 2nd pass for rightneighbours
        for(int i = n-2;i>=0;i--){
            if (ratings[i] > ratings[i + 1]) {
                candies[i] = max(candies[i], candies[i + 1] + 1); // it will keep the data proper as will not be just overwriting no of candies but also updating it so that we can get count
            }
        }

        int cnt = 0;
        for(int i = 0;i<n;i++){
            cnt+=candies[i];
        }
        return cnt;
    }
};