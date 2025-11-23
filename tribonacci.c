int memo[38];

int helper(int n) {
    if (n == 0) return 0;
    if (n == 1 || n == 2) return 1;
    
    if (memo[n] != 0) {
        return memo[n];
    }
    
    memo[n] = helper(n - 1) + helper(n - 2) + helper(n - 3);
    return memo[n];
}

int tribonacci(int n) {
    for (int i = 0; i <= n; i++) {
        memo[i] = 0;
    }
    return helper(n);
}
