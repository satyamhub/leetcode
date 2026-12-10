class Solution {
public:
    string convert(string s, int numRows) {
        int n = s.size();

        if (numRows == 1 || numRows >= n)
            return s;

        int dir = 1;
        int cnt = 0;

        vector<vector<char>> mpp(numRows);

        for (int i = 0; i < n; i++) {

            mpp[cnt].push_back(s[i]);

            cnt += dir;

            if (cnt == 0 || cnt == numRows - 1)
                dir *= -1;
        }

        string ans = "";

        for (auto &it : mpp) {
            for (char ch : it) {
                ans += ch;
            }
        }

        return ans;
    }
};