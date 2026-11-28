class Solution {
public:

    // Helper Function
    int lcs(string &s1, string &s2, int m, int n)
    {
        if(m==0 || n==0)
        return 0;

        int dp[m+1][n+1];

        for(int i=0; i<=m; i++)
        dp[i][0] = 0;

        for(int j=0; j<=n; j++)
        dp[0][j] = 0;

        for(int i=1; i<=m; i++)
        {
            for(int j=1; j<=n; j++)
            {
                if(s1[i-1] == s2[j-1])
                dp[i][j] = 1 + dp[i-1][j-1];

                else
                dp[i][j] = max(dp[i-1][j],dp[i][j-1]);
            }
        }

        return dp[m][n];
        
    }
    // Main Function
    int longestCommonSubsequence(string text1, string text2) 
    {
        int m = text1.size();
        int n = text2.size();

        return lcs(text1, text2, m, n);
    }
};