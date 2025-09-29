#include <bits/stdc++.h>
using namespace std;

#define ull unsigned long long
int n;
string s;
const ull MOD = 1e9+9, KEY1 = 805306457, KEY2 = 1e9+7;
ull keyPower1[N], keyPower2[N], val1[N], val2[N];

void precomp(){
    keyPower1[0] = 1;
    keyPower2[0] = 1;
    val1[0] = 0;
    val2[0] = 0;
    for(int i = 0; i < n; i++){
        val1[i+1] = (val1[i] * KEY1 % MOD + s[i]) % MOD;
        val2[i+1] = (val2[i] * KEY2 % MOD + s[i]) % MOD;
        keyPower1[i+1] = keyPower1[i]*KEY1%MOD;
        keyPower2[i+1] = keyPower2[i]*KEY2%MOD;
    }
}

ull get1(int left, int right){
    return (val1[right+1] + MOD - (val1[left] * keyPower1[right-left+1] % MOD)) % MOD;
}

ull get2(int left, int right){
    return (val2[right+1] + MOD - (val2[left] * keyPower2[right-left+1] % MOD)) % MOD;
}

void polyhash(string currStr){
    ull res1 = 0, res2 = 0;
    int strLen = currStr.length();
    if(strLen > n) return;
    for(int i = 0; i < strLen; i++){
        res1 = (res1 * KEY1 % MOD + currStr[i]) % MOD;
        res2 = (res2 * KEY2 % MOD + currStr[i]) % MOD;
    }
    // do something with this polynomial hash like compare it to original string
}

int main(){
    cin >> s;
    n = s.length();

    return 0;
}