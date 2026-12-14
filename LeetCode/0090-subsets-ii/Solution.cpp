class Solution {
    void subset(vector<int >nums,vector<vector<int>>& ans,vector<int> track,int i){

        if(i==nums.size()){
            ans.push_back(track);
            return;
        }
            track.push_back(nums[i]);
            subset(nums,ans,track,i+1);
            track.pop_back();
            int j=i+1;
            while (j < nums.size() && nums[j] == nums[i]) j++;
            subset(nums,ans,track,j);
    }
public:
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        vector<vector<int>> ans;
        vector<int> track;
        subset(nums,ans,track,0);
        return ans;
    }
};