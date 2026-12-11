class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size();
        int exact = 0; 
        int fixed = 0; 

        for (char c : t) {
            int next_fixed = fixed;

            
            if (fixed < n && c == s[fixed]) {
                next_fixed = fixed + 1;
            }

            
            if (exact < n) {
                next_fixed = max(next_fixed, exact + 1);
            }

            
            if (exact < n && c == s[exact]) {
                exact++;
            }

            fixed = next_fixed;
        }

        return fixed >= n;
    }
};
