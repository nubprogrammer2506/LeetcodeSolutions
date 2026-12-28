class Solution {
public:
    bool canJump(vector<int>& nums) {

        int maxele = 0;

        for (int i = 0; i < nums.size(); i++) {

            if (i > maxele) return false;

            maxele = max((i + nums[i]), maxele);


        }

        return true;
        
    }
};