#include <bits/stdc++.h>
using namespace std;

const int M = 5005;
const long long MOD = 1e9+7;

long long n, m, k, fact[M], inv[M];

long long expo(long long a, long long b){
    a %= MOD;
    long long res = 1;
    while(b > 0){
        if(b&1){
            res = res * a % MOD;
        }
        a = a * a % MOD;
        b >>= 1;
    }
    return res;
}

long long comb(int n, int k){
    return fact[n]*inv[k]%MOD*inv[n-k]%MOD;
}

long long strling(long long n, long long k){
    long long res = inv[k], temp, sum = 0;
    for(int i = 0; i <= k; i++){
        temp = comb(k, i) * expo(i, n) % MOD;
        if((k-i)&1){
            sum = (sum-temp+MOD)%MOD;
        } else {
            sum = (sum+temp)%MOD;
        }
    }
    res = res*sum%MOD;
    return res;
}

int32_t main(){
    ios_base::sync_with_stdio(0);
    cin.tie(NULL);

    fact[0] = 1;
    for(long long i = 1; i < M; i++){
        fact[i] = i*fact[i-1]%MOD;
    }

    inv[M-1] = expo(fact[M-1], MOD-2);
    for(int i = M-2; i >= 0; i--){
        inv[i] = inv[i+1]*(i+1)%MOD;
    }

    int t;
    cin >> t;
    while(t--){
        int n, m;
        cin >> n >> m;
        cout << strling(n, m) << "\n";
    }
    

    return 0;
}