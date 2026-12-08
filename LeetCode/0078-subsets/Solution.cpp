class Solution {
    void subset(vector<int >nums,vector<vector<int>>& ans,vector<int> track,int i){
        if(i==nums.size()){
            ans.push_back(track);
            return;
        }
            track.push_back(nums[i]);
            subset(nums,ans,track,i+1);
            track.pop_back();
            subset(nums,ans,track,i+1);
    }
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> track;
        subset(nums,ans,track,0);
        return ans;
    }
};