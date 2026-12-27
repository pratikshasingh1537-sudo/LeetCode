class Solution {
public:
    vector<string> mp = {"",    "",    "abc",  "def", "ghi",
                         "jkl", "mno", "pqrs", "tuv", "wxyz"};
    void combinations(int index, string& digits, string& st,
                      vector<string>& ans) {
        if (index == digits.size()) {
            ans.push_back(st);
            return;
        }
        string letters = mp[digits[index] - '0'];
        for (int i = 0; i < letters.size(); i++) {
            st.push_back(letters[i]);
            combinations(index + 1, digits, st, ans);
            st.pop_back();
        }
    }
    vector<string> letterCombinations(string digits) {
        vector<string> ans;
        if (digits.size() == 0)
            return ans;
        string st;
        combinations(0, digits, st, ans);
        return ans;
    }
};