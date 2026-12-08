class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();

        vector<long long> fpsum(n);
        fpsum[0] = nums[0];

        vector<long long> bpsum(n);

        for(int i = 1; i < n; i++){
            fpsum[i] = fpsum[i - 1] + nums[i]; 
        }

        // reverse prefix sum
        long long sum = 0;

        for(int i = n - 1; i >= 0; i--){
            sum += nums[i];
            bpsum[i] = sum;
        }

        int ans = INT_MAX;
        int index = 0;

        for(int i = 0; i < n; i++){

            if(i == n - 1){
                int diff = fpsum[i] / n;
                if(diff < ans){
                    ans = diff;
                    index = i;
                }
                continue;
            }

            long long leftAvg = fpsum[i] / (i + 1);
            long long rightAvg = bpsum[i + 1] / (n - i - 1);

            int diff = abs(leftAvg - rightAvg);

            if(diff < ans){
                ans = diff;
                index = i;
            }
        }

        return index;
    }
};
