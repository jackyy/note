#include <bits/stdc++.h>
using namespace std;

const int MOD = 1e9+7;
long long val[N], seg[4*N], lazy[4*N];

int gl(int x){return 2*x+1;}
int gr(int x){return 2*x+2;}

void build(int il, int ir, int idx){
    if(il > ir) return;
    if(il == ir){
        seg[idx] = val[il];
        return;
    }
    int mid = il+(ir-il)/2;
    build(il, mid, gl(idx));
    build(mid+1, ir, gr(idx));
    seg[idx] = seg[gl(idx)] + seg[gr(idx)];
    seg[idx] %= MOD;
}

void push(int il, int ir, int idx){
    if(lazy[idx] == 0 || il > ir) return;
    int mid = il+(ir-il)/2;
    if(il != ir){
        lazy[gl(idx)] += lazy[idx];
        lazy[gr(idx)] += lazy[idx];
        seg[gl(idx)] += lazy[idx] * (mid-il+1) % MOD;
        seg[gl(idx)] %= MOD;
        seg[gr(idx)] += lazy[idx] * (ir-mid) % MOD;
        seg[gr(idx)] %= MOD;
    }
    lazy[idx] = 0;
}

long long getVal(int left, int right, int il, int ir, int idx){
    if(il > right || ir < left || il > ir) return 0;
    push(il, ir, idx);
    if(il >= left && ir <= right){
        return seg[idx];
    }
    int mid = il+(ir-il)/2;
    return (getVal(left, right, il, mid, gl(idx)) + getVal(left, right, mid+1, ir, gr(idx))) % MOD;
}

void update(int left, int right, int il, int ir, long long val, int idx){
    if(il > right || ir < left || il > ir) return;
    push(il, ir, idx);
    if(il >= left && ir <= right){
        lazy[idx] += val;
        seg[idx] += val * (ir-il+1) % MOD;
        seg[idx] %= MOD;
        push(il, ir, idx);
        return;
    }
    int mid = il+(ir-il)/2;
    update(left, right, il, mid, val, gl(idx));
    update(left, right, mid+1, ir, val, gr(idx));
    seg[idx] = seg[gl(idx)] + seg[gr(idx)];
    seg[idx] %= MOD;
}