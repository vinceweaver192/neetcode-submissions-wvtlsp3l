class Solution {
public:
    int numDecodings(string s) {
        // need dp array to calculate combinations
        // * need to check for starting 0 and empty input
        if (s.size() == 0 || s[0] == '0')
            return 0;

        // create dp array
        const int n = s.size(); // at least 1

        vector<int> dp(n+1, 0); // dp is at least 2 here

        // set the first 2 numbers of dp array to 1 for 2 unique vals
        dp[0] = 1;
        dp[1] = 1;

        // iterate starting at the 2nd position of s
        for (int i = 2; i <= n; i++) { // iterate at least once
            // check single digit, small number
            if (s[i-1] - '0' != 0)
                dp[i] += dp[i-1]; // grab the checked val
            // check double digit
            if (stoi(s.substr(i-2, 2)) >= 10 && 
                stoi(s.substr(i-2, 2)) <= 26)
                dp[i] += dp[i-2]; // grab the checked val
        }

        return dp[n];
    }
};
