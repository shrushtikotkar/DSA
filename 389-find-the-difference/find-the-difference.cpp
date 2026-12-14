
class Solution {
public:
    char findTheDifference(string s, string t) {
        
        vector<bool> visited(s.length(), false);

        for (int i = 0; i < t.length(); i++) {
            
            bool found = false;

            for (int j = 0; j < s.length(); j++) {
                
                if (t[i] == s[j] && !visited[j]) {
                    visited[j] = true;
                    found = true;
                    break;
                }
            }

            if (!found) {
                return t[i];
            }
        }

        return ' ';
    }
};
