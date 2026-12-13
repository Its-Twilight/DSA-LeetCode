class Solution {
    void everyCom(vector<int> candidates, int target, vector<int>& track,vector<vector<int>>& answer,int sum, int i){
        if(i==candidates.size()) return;
        if(sum>target) return;
        if(sum==target){
            answer.push_back(track);
            return;
        }
        sum+=candidates[i];
        track.push_back(candidates[i]);
        everyCom(candidates,target,track,answer,sum,i);
        sum-=candidates[i];
        track.pop_back();
        everyCom(candidates,target,track,answer,sum,i+1);
    }
public:
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        sort(candidates.begin(),candidates.end());
        int sum=0,i=0;
        vector<int> track;
        vector<vector<int>> answer;
        everyCom(candidates,target,track,answer,sum,i);
        return answer;
    }
};