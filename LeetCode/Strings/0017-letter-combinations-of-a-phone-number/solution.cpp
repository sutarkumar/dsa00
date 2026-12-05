class Solution {
public:

    void solve(int indx, string digits, string temp, vector<string>& result, unordered_map<char, string>& mp) {

        // Base condition
        if(indx >= digits.size()) {
            result.push_back(temp);
            return;
        }

        // Current digit
        char ch = digits[indx];

        // Get corresponding letters
        string letter = mp[ch];

        // Explore all letters
        for(int i = 0; i < letter.size(); i++) {

            // Pick
            temp.push_back(letter[i]);

            // Recursive call
            solve(indx + 1, digits, temp, result, mp);

            // Backtracking
            temp.pop_back();
        }
    }

    vector<string> letterCombinations(string digits) {

        if(digits.size() == 0) return {};

        vector<string> result;
        string temp = "";

        unordered_map<char, string> mp;

        mp['2'] = "abc";
        mp['3'] = "def";
        mp['4'] = "ghi";
        mp['5'] = "jkl";
        mp['6'] = "mno";
        mp['7'] = "pqrs";
        mp['8'] = "tuv";
        mp['9'] = "wxyz";

        solve(0, digits, temp, result, mp);

        return result;
    }
};