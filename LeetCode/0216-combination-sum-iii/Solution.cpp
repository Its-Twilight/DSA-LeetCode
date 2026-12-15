class Solution {
    void everyCom(int k,int n,int i,int sum,vector<int>& track,vector<vector<int>>& answer){
        if(sum==n && track.size()==k){
            answer.push_back(track);
            return;
        }
        if(i>9 || sum>n || track.size()>k) return;
        track.push_back(i);
        sum=sum+i;
        everyCom(k,n,i+1,sum,track,answer);
        track.pop_back();
        sum=sum-i;
        everyCom(k,n,i+1,sum,track,answer);
    }
public:
    vector<vector<int>> combinationSum3(int k, int n) {
        vector<vector<int>> answer;
        vector<int> track;
        int i=1,sum=0;
        everyCom(k,n,i,sum,track,answer);
        return answer;
    }
};