class Solution {
public:
    int findMin(vector<int> &nums) {
        int minn=1001;
        int left=0;
        int right=nums.size()-1;
        while(left<=right){
            if(nums[left]<=nums[right])
            minn=min(minn,nums[left]);
            else
            minn=min(minn,nums[right]);

            left++;
            right--;
        }
        return minn;
    }
};
