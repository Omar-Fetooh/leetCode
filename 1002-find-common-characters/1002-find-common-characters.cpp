class Solution {
public:
    vector<string> commonChars(vector<string>& words) {
        vector<string> ans;

        vector<int> v(26, 0);
        for (int i = 0; i < words[0].size(); i++) {
            v[words[0][i] - 'a']++;
        }

        for (int i = 1; i < words.size(); i++) {
            vector<int> v2(26, 0);
            for (int j = 0; j < words[i].size(); j++) {
                v2[words[i][j] - 'a']++;
            }
            for (int j = 0; j < 26; j++) {
                v[j] = min(v2[j], v[j]);
            }
        }

        for (int i = 0; i < 26; i++) {
            while (v[i] > 0) {
                ans.push_back(string(1, char(97 + i)));
                --v[i];
            }
        }
        return ans;
    }
};