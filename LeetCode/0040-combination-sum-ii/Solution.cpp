class Solution {
    void everyuniqCom(vector<int>& candidates,int target,int sum,int i,vector<int>& track,vector<vector<int>>& answer){
        if(sum==target){
            answer.push_back(track);
            return;
        }
        if(i>=candidates.size()) return;
        if(sum>target) return;
        sum+=candidates[i];
        track.push_back(candidates[i]);
        everyuniqCom(candidates,target,sum,i+1,track,answer);
        sum-=candidates[i];
        track.pop_back();
        int j=i+1;
        while (j < candidates.size() && candidates[j] == candidates[i]) j++;
        everyuniqCom(candidates,target,sum,j,track,answer);
    }
public:
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin(),candidates.end());
        int i=0,sum=0;
        vector<int> track;
        vector<vector<int>> answer;
        everyuniqCom(candidates,target,sum,i,track,answer);
        return answer;
    }
};