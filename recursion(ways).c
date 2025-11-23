int memo[46];

int helper(int n) {
    if (n <= 2) {
        return n;
    }
    if (memo[n] != 0) {
        return memo[n];
    }
    memo[n] = helper(n - 1) + helper(n - 2);
    return memo[n];
}

int climbStairs(int n) {
    for (int i = 0; i <= n; i++) {
        memo[i] = 0;
    }
    return helper(n);
}
