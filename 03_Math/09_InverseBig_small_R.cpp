// nCr, complexity : o(r)
const int MOD = 998244353;

// Precompute factorials and inverse factorials up to r = 17
const int R_MAX = 17;
int fact[R_MAX + 1], ifact[R_MAX + 1];

// Modular exponentiation
int modpow(int base, int exp, int mod) {
    int res = 1;
    while (exp > 0) {
        if (exp % 2) res = (res * base) % mod;
        base = (base * base) % mod;
        exp /= 2;
    }
    return res;
}

// Precompute factorial and inverse factorial
void precompute() {
    fact[0] = ifact[0] = 1;
    for (int i = 1; i <= R_MAX; i++) {
        fact[i] = (fact[i - 1] * i) % MOD;
        ifact[i] = modpow(fact[i], MOD - 2, MOD); // Modular inverse using Fermat's theorem
    }
}

// Compute nCr(n, r) using precomputed factorials
int nCr(int n, int r) {
    if (r > n || r < 0) return 0; // No valid combination
    int res = 1;
    for (int i = 0; i < r; i++) {
        res = (res * (n - i)) % MOD;
    }
    res = (res * ifact[r]) % MOD;
    return res;
}

// Example usage
int32_t main() {
    precompute();
    cout << nCr(9e8, 17) << endl; // Example large n, small r case
    return 0;
}

