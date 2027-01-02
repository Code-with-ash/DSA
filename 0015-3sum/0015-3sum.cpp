class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin(),nums.end());
        set<vector<int>> ans;
        for(int i = 0 ; i < n ; i++){
            int x = nums[i];
            int left = i + 1 ;
            int right = n - 1 ;
            while(left<right){
                int sum = x + nums[left] + nums[right];
                if(sum == 0){
                    ans.insert({x,nums[left] , nums[right]});
                   left++;
                   right--;
                } 
                else if(sum>0) right--;
                else if(sum<0) left++;
            }
        }
        return vector<vector<int>>(ans.begin(),ans.end()) ;
    }
};