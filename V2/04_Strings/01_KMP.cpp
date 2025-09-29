#include <bits/stdc++.h>
using namespace std;

const int N = 2e5+5;
string text, pattern;
int n, m, f[N];

void build_failure(){
    f[0] = f[1] = 0;
    for(int i = 2; i <= m; i++){
        for(int j = f[i-1];; j = f[j]){
            if(pattern[j] == pattern[i-1]){
                f[i] = j+1;
                break;
            }
            if(j == 0){
                f[i] = 0;
                break;
            }
        }
    }
}

int kmp(){
    build_failure();
    int j = 0;
    for(int i = 0; ;){
        if(i == n) break;
        if(text[i] == pattern[j]){
            i++;
            j++;
            if(j == m){
                return (i-m+1);
            }
        } else if(j > 0) {
            j = f[j];
        } else {
            i++;
        }
    }
    return -1;
}