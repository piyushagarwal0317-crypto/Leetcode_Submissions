class Solution {
public:
    int longestArithmetic(vector<int>& nums) {

        int n = nums.size();
        
        vector<int>pref(n,2);
        vector<int>suff(n,2);

        for(int i=2;i<n;i++){
           if(nums[i] - nums[i-1] == nums[i-1] - nums[i-2]){
            pref[i] = pref[i-1] + 1;
           }
        }

        // for(int i=0;i<n;i++) cout<<pref[i]<<endl;

        for(int i=n-3;i>=0;i--){
            if(nums[i+1] - nums[i] == nums[i+2] - nums[i+1]){
                suff[i] = suff[i+1] + 1;
            }
        }

        int ans = 2;

        for(int i=0;i<n;i++){

            if(i>0) ans = max(ans,pref[i-1] + 1);
            // the curr element can be changed accordingly and added in subarray
            if(i<n-1) ans = max(ans,suff[i+1] + 1);

            if(i>0 && i<n-1 && (nums[i+1] - nums[i-1]) % 2 == 0){

                int diff = (nums[i+1] - nums[i-1])/2;
                int left_len = 1, right_len = 1;

                if(i>=2 && nums[i-1] - nums[i-2] == diff) left_len = pref[i-1]; 
                // include the curr element in subarray till the prev left

                if(i<=n-3 && nums[i+2] - nums[i+1] == diff) right_len = suff[i+1]; 
                // include the curr element in subarray till the prev right

                ans = max(ans, left_len + right_len + 1); 
                // len after including the right,left,and element itself

            }
        }
       return ans;
    }
};