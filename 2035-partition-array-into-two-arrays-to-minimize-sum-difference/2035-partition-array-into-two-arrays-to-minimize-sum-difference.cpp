class Solution {
public:
    vector<vector<int>> f(vector<int> &nums , int low , int high){
        int n = high - low + 1;
        vector<vector<int>> sum_arr(n+1);

        for(int i = 0; i < (1<<n) ; ++i){
            int sum = 0;
            int cnt = 0;

            for(int bit = 0 ; bit < n; ++bit){
                if((i>>bit)&1){

                    sum += nums[low + bit];
                    ++cnt;

                }
            }

            sum_arr[cnt].push_back(sum);
        }
        return sum_arr;
    }
    int minimumDifference(vector<int>& nums) {
        int n = nums.size()/2;

        vector<vector<int>> left = f(nums , 0 , n-1);
        vector<vector<int>> right = f(nums , n , 2*n - 1);

        int tot_sum = 0;

        for(int i = 0; i<2*n ;++i) tot_sum += nums[i];

        int ans = INT_MAX;
        for(int i = 0; i < right.size() ; ++i){
            sort(right[i].begin() , right[i].end());
        }

        for(int sz = 0 ; sz <= n ; ++sz){

            for(int j = 0; j < left[sz].size() ; ++j){
                
                int a = left[sz][j];
                int low = 0 , high = right[n-sz].size() - 1;

                int best_b = tot_sum/2 - a; 

                auto it = lower_bound(right[n-sz].begin() , right[n-sz].end(),best_b);

                if(it != right[n-sz].end()){
                    ans = min(ans , abs(tot_sum - (a + *it)*2 ));
                }

                if(it != right[n-sz].begin()){
                    --it;
                    ans = min(ans , abs(tot_sum - (a + *it)*2 ));
                }

            }

        }
        return ans;
    }
};