class Solution {
public:
    int majorityElement(vector<int>& nums) {
        //O(N)-time, O(1)-space
        int n=nums.size(),el,c=0;
        for(int i=0;i<n;i++){
            if (c == 0) {
                el = nums[i];
                c = 1;
            } else if (nums[i] == el) {
                c++;
            } else {
                c--;
            }
        }
        int c1=0,ans;
        for(int i=0;i<n;i++){
            if(nums[i]==el) {
                c1++;
                ans=nums[i];
            }
        }
        return c1>(n/2)?ans:-1;
        //O(N)->time, O(N)->space;
        // unordered_map<int,int>m;
        // for(int i=0;i<nums.size();i++){
        //     m[nums[i]]++;
        // }
        // for(auto p:m){
        //     if(p.second>nums.size()/2){
        //         return p.first;
        //     }
        // }
        // return {};
    }
};
