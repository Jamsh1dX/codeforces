/*
Author : JamshidX | Jamshid Rustamov
*/
#include <bits/stdc++.h>
using namespace std; 
#define all(x) x.begin(), x.end()
#define int long long   
#define ILOVEYOU '\n'
const int INF = 1e17 + 6969;
using vek = vector<int>;
struct node {
    int mn = INF;
    int mx = -INF;
};
struct JamshidX {
    int n , sz;
    vector<node> tree;
    node merge(node a , node b){
        return {min(a.mn , b.mn), max(a.mx , b.mx)};
    }
    void init(int d){
        n = d;
        sz = 1;
        while(sz < n) sz <<= 1;
        tree.assign(2 * sz , node());
    }

    void build(vek & a, int x , int lx , int rx){
        if(rx - lx == 1){
            if(lx < n) tree[x] = {a[lx] , a[lx]};
            return;
        }

        int m=(lx + rx)>>1;
        build(a , 2 * x + 1, lx , m);
        build(a , 2 * x + 2 , m , rx);
        tree[x] = merge(tree[2 * x + 1] , tree[2 * x + 2]);

    }
    void build(vek & a ){
        build(a , 0 , 0 , sz);
    }

    void set(int i , int v , int x, int lx, int rx){
        if(rx - lx == 1) {tree[x] = {v , v}; return;}
        int m = (lx + rx) >> 1;
        if (i < m) set(i , v , 2 * x + 1 , lx , m);
        else set(i , v , 2 * x + 2 , m , rx);
        tree[x] = merge(tree[2 * x + 1] , tree[2 * x + 2]);
    }
    void set(int i , int v){
        set(i , v, 0 , 0 , sz);
    }
    bool ok(node a , int v) {
        return v >= a.mn and v <= a.mx;
    }
    int ans (int v , int x , int lx , int rx){
        if(! ok(tree[x], v)) return -1;
        if(rx - lx == 1){
            return min(lx , n-2);
        }
        int m = (lx + rx) >> 1;
        if(ok(tree[2 * x + 1] , v)){
            return ans(v , 2 * x + 1 , lx , m);
        }
        if(ok(tree[2 * x + 2] , v)){
            return ans(v , 2 * x + 2 , m , rx);
        }

        return m - 1;
    }

    int ans (int v){
        return ans(v , 0 , 0 , sz);
    }
};
main()
{
    cin.tie(0)->sync_with_stdio(false);
    int t;
    for(cin>>t; t > 0; t--){
        int n,q;cin>>n>>q;
        vector<int> a(n);
        for(auto & i : a) cin >> i;
        JamshidX st;
        st.init(n);
        st.build(a);
        for(int i=0;i<q;i++){
            int WHAT; cin >> WHAT;
            if(WHAT == 1){
                int i , v; cin >> i >> v; --i;
                st.set(i ,  v);
            } else {
                int x; cin >> x; int ans = st.ans(x);
                cout << (ans == -1 ? -1 : ans + 1) << endl;
            }
        }
    }
}