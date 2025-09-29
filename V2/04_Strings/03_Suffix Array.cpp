#include <bits/stdc++.h>
using namespace std;

const int SZ = 200005;
const int LG = 20;
const int VAL = 200005;
vector<int> p, pn; // index suffix yang punya peringkat ke-i
vector<int> c, cn; // peringkat ato yg ngegambarin urutannya
int cnt[VAL]; // buat radix sortnya, simpen jumlah suffix yang punya nilai i

vector<int> bldSA(const string &s) {
    int n = s.size();
    pn = vector<int>(n<<1, 0); cn = vector<int>(n<<1, 0); p = vector<int>(n<<1, 0); c = vector<int>(n<<1, 0);

    for(int i = 0 ; i < n ; ++i) c[i] = s[i];

    for(int add = 1 ; add < n ; add <<= 1) {
        memset(cnt, 0, sizeof(cnt));
        for(int i = 0 ; i < n ; ++i) ++cnt[c[i + add]];
        for(int i = 1 ; i < VAL ; ++i) cnt[i] += cnt[i - 1];
        for(int i = n - 1 ; i >= 0 ; --i) p[--cnt[c[i + add]]] = i;

        memset(cnt, 0, sizeof(cnt));
        for(int i = 0 ; i < n ; ++i) ++cnt[c[i]];
        for(int i = 1 ; i < VAL ; ++i) cnt[i] += cnt[i - 1];
        for(int i = n - 1 ; i >= 0 ; --i) pn[--cnt[c[p[i]]]] = p[i];

        cn[pn[0]] = 1;
        for(int i = 1 ; i < n ; ++i) {
            cn[pn[i]] = cn[pn[i - 1]] + (c[pn[i]] != c[pn[i - 1]] ||
                        c[pn[i] + add] != c[pn[i - 1] + add]);
        }

        swap(c, cn);
    }    

    return pn;
}
