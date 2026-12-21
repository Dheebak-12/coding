
class Solution {
public:
    vector<string> letterCombinations(string digits) {
        
        if (digits.empty()) return {};

        vector<string> mp = {
            "", "", "abc", "def", "ghi", "jkl",
            "mno", "pqrs", "tuv", "wxyz"
        };

        vector<string> ans;
        string curr = "";

        function<void(int)> backtrack = [&](int index) {
            
            // Base case: all digits processed
            if (index == digits.size()) {
                ans.push_back(curr);
                return;
            }

            // Get letters corresponding to current digit
            string letters = mp[digits[index] - '0'];

            for (char ch : letters) {
                
                curr.push_back(ch);

                backtrack(index + 1);

                curr.pop_back();
            }
        };

        backtrack(0);

        return ans;
    }
};
