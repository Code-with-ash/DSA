class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int flag = 0 ;
        int n = nums.size();
        int max = INT_MIN ; 
        for(int i =0 ; i < n ; i++){
            if(flag == 0){
                max = nums[i];
                flag++;
                continue ;
            }
            if(flag>0 && nums[i]!= max){
                flag--;
            }
            else flag++;
        }
        return max ;
    }
};