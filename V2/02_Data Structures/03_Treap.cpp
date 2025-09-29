// the commented section meant for implicit treap (insert based on position)
struct node{
    int prior, sz, key;
    bool rev;
    node *l,*r;
    node(int val): prior(rng()), sz(1), key(val), l(NULL), r(NULL), rev(false) {}
};

typedef node* pnode;

int getsz(pnode t){
    return t?t->sz:0;
}

void upd_sz(pnode &t){
    if(t) {
        t->sz = getsz(t->l) + getsz(t->r) + 1;
    }
}

void split(pnode t, pnode &l, pnode &r, int key){
    if(!t){ return void(l = r = NULL);}
    if(key <= t->key){ // if key == t->key, t->key will belong to the right treap (r)
        split(t->l, l, t->l, key), r = t;
    } else {
        split(t->r, t->r, r, key), l = t;
    }
    upd_sz(t);
}

void merge(pnode &t, pnode l, pnode r){
    if(!l || !r) t = l?l:r; //base case
    else if(l->prior>r->prior) merge(l->r,l->r,r),t=l;
    else merge(r->l,l,r->l),t=r;
    upd_sz(t);
}

void insert(pnode &t, int x){
    pnode l = NULL, r = NULL, temp = NULL, x_treap = new node(x);
    split(t, l, r, x);
    merge(temp, l, x_treap);
    merge(t, temp, r);
}

void del(pnode &t, int x){
    pnode l1 = NULL, l2 = NULL, r = NULL, temp = NULL;
    split(t, temp, r, x+1);
    split(temp, l1, l2, x);
    merge(t, l1, r);
}

// void push(pnode t){
//     if(t && t->rev){
//         t->rev = false;
//         swap (t->l, t->r);
//         if (t->l)  t->l->rev ^= true;
//         if (t->r)  t->r->rev ^= true;
//     }
// }

// void split(pnode t, pnode &l, pnode &r, int key, int add = 0){
//     if(!t){ return void(l = r = NULL);}
//     push(t);
//     int curr_key = add + getsz(t->l);
//     if(key <= curr_key){
//         split(t->l, l, t->l, key, add), r = t;
//     } else {
//         split(t->r, t->r, r, key, curr_key+1), l = t;
//     }
//     upd_sz(t);
// }

// void merge(pnode &t, pnode l, pnode r){
//     push(l);
//     push(r);
//     if(!l || !r) t = l?l:r; //base case
//     else if(l->prior>r->prior) merge(l->r,l->r,r),t=l;
//     else merge(r->l,l,r->l),t=r;
//     upd_sz(t);
// }

// void insert(pnode &t, int key, int x){
//     pnode l = NULL, r = NULL, temp = NULL, x_treap = new node(key);
//     split(t, l, r, x);
//     merge(temp, l, x_treap);
//     merge(t, temp, r);
// }

// void del(pnode &t, int x){
//     pnode l1 = NULL, l2 = NULL, r = NULL, temp = NULL;
//     split(t, temp, r, x);
//     split(temp, l1, l2, x-1);
//     merge(t, l1, r);
// }

// int search(pnode t, int key, int add = 0){
//     if(!t){ return -1; }
//     push(t);
//     int curr_key = add + getsz(t->l) + 1;
//     if(key == curr_key){
//         return t->key;
//     }
//     if(key < curr_key){
//         return search(t->l, key, add);
//     } else {
//         return search(t->r, key, curr_key);
//     }
//     upd_sz(t);
// }

// l and r is one indexed
// void reverse(pnode t, int l, int r) {
//     pnode t1, t2, t3;
//     split (t, t1, t2, l-1);
//     split (t2, t2, t3, r-l+1);
//     t2->rev ^= true;
//     merge (t, t1, t2);
//     merge (t, t, t3);
// }