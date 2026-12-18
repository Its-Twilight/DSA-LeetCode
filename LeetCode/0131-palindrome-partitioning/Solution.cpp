class Solution {
    bool checkPali(const string& s,int left,int right){
        while(left<right){
            if(s[left] != s[right]) return false;
            left++,right--;
        }
        return true;
    }

    void everyPalin(const string& s,vector<string>& track,vector<vector<string>>& answer,int start,int end){
        if(start==s.size()){
            answer.push_back(track);
            return;
        }
        if(end==s.size()) return;
        if (checkPali(s, start, end)) {
            track.push_back(s.substr(start, end - start + 1));
            everyPalin(s, track, answer, end + 1, end + 1);
            track.pop_back();
        }
        everyPalin(s,track,answer,start,end+1);
    }

public:
    vector<vector<string>> partition(string s) {
        vector<vector<string>> answer;
        vector<string> track;
        everyPalin(s,track,answer,0,0);
        return answer;
    }
};