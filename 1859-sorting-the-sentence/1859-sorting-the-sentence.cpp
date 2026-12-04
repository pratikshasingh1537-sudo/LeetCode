class Solution {
public:
    string sortSentence(string s) {
        vector<string> words(9);
        string str;

        for(int i = 0; i < s.size(); i++) {
            if(s[i] == ' ') continue;
            if(isalpha(s[i])) {
                str += s[i];
            }
            else {
                int pos = s[i] - '0';
                words[pos - 1] = str;
                str = "";
            }
        }

        string ans = "";

        for(string i: words){
            if(i.empty()) continue;

            if(!ans.empty()) ans += " ";
            ans += i;
        }

        return ans;
    }
};