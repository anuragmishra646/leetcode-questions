class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int cand = nums[0] ;
        int maxv = 0 ;
        for(int i = 0; i<nums.size();i++){
            if(maxv==0){
                cand = nums[i];
            }
            if(cand ==nums[i]) maxv++;
            else maxv--;
        }
        return cand;
    }
};