class Solution {
public:
    int helper(int i, int j, string &s, string &t,
               vector<vector<int>> &dp) {

        if(i == 0 && j == 0) return true;

        if(j == 0 && i > 0) return false;

        if(i == 0 && j > 0){
            for(int jj = 1; jj <= j; jj++){
                if(t[jj-1] != '*') return false;
            }
            return true;
        }

        if(dp[i][j] != -1){
            return dp[i][j];
        }

        if(s[i-1] == t[j-1] || t[j-1] == '?'){
            return dp[i][j] = helper(i-1, j-1, s, t, dp);
        }

        if(t[j-1] == '*'){
            return dp[i][j] = helper(i-1, j, s, t, dp)
                          || helper(i, j-1, s, t, dp);
        }

        return dp[i][j] = false;
    }

    bool isMatch(string s, string p) {
        int n = s.size();
        int m = p.size();

        vector<vector<int>> dp(n+1, vector<int>(m+1, -1));

        return helper(n, m, s, p, dp);
    }
};