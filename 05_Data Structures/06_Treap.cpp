//Note : query push update push, merge push L R, split push T, Node* tmp = new Node(x)
//e.g : example treap max
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
struct Treap{
    struct Node{
        ll val;
        pair<ll,ll> mx;
        ll prior, sz = 1, post = 1;
        Node *lf, *rg;
        
        Node(ll val):
            val(val), mx({val,1}), prior(rng()), lf(nullptr), rg(nullptr)
        {}
        void update(){
            post = 1;
            if (lf)post += lf->sz;
            
            sz = 1;
            mx = {val, post};
            
            if (lf) {    
                if(lf->mx.first > mx.first)mx = lf->mx;
                sz += lf->sz;
            }
        
            if (rg) {
                if(rg->mx.first > mx.first)mx = rg->mx;
                sz += rg->sz;    
            }
        }
    };
    
    Node* root;
    Treap() : root(nullptr){}
    
    void merge(Node*& T, Node* L, Node* R){
        if(!L || !R){
            T = (L ? L : R);
            return;
        }
        if(L->prior >= R->prior){
            merge(L->rg, L->rg, R);
            T = L;
        }else{
            merge(R->lf, L, R->lf);
            T = R;
        }
        T->update();
    }
    
    int getSize(Node *T){
        return ((!T)?0:T->sz);
    }
    
    void split(Node *T, Node *&L, Node *&R, int sep, int add = 0){
        if(!T){
            L = R = nullptr;
            return;
        }        
        int curSep = add + getSize(T->lf);
        if(sep <= curSep){
            split(T->lf, L, T->lf, sep, add);
            R = T;
        }else{
            split(T->rg, T->rg, R, sep, add+1+getSize(T->lf));
            L = T;
        }
        T->update();
    }
    
    void add(ll val){
        Node tmp(val);
        merge(root, root, tmp);
    }
    
    void query(){
    }
    
};

int main(){
    
    return 0;
}
