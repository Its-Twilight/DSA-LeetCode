class Solution {
    void everyCom(const string& digits,string& track,vector<string>& answer,vector<string>& keypad,int index){
        if(index==(int)digits.size()){
            answer.push_back(track);
            return;
        }
        int d=digits[index]-'0';
        const string& letter = keypad[d];
        
        for (char ch : letter) {
            track.push_back(ch);
            everyCom(digits, track, answer, keypad, index + 1);
            track.pop_back();
        }
    }
public:
    vector<string> letterCombinations(string digits) {
        vector<string> keypad={"","","abc","def","ghi","jkl","mno","pqrs","tuv","wxyz"};
        vector<string> answer;
        string track;
        int index=0;
        everyCom(digits,track,answer,keypad,index);
        return answer;
    }
};