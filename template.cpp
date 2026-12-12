struct DSU {
    vector<int> p, sz;

    DSU(int n) {
        p.resize(n + 1);
        sz.assign(n + 1, 1);
        iota(p.begin(), p.end(), 0);
    }

    int find(int x) {
        return p[x] == x ? x : p[x] = find(p[x]);
    }

    bool unite(int a, int b) {
        a = find(a);
        b = find(b);
        if (a == b) return false;

        if (sz[a] < sz[b]) swap(a, b);
        p[b] = a;
        sz[a] += sz[b];
        return true;
    }

    bool same(int a, int b) {
        return find(a) == find(b);
    }

    int size(int x) {
        return sz[find(x)];
    }
};

struct SegTree {
    int n;
    vector<long long> tree;

    SegTree(int sz) {
        n = 1;
        while (n < sz) n <<= 1;
        tree.assign(2 * n, 0);
    }

    void build(vector<int>& a) {
        for (int i = 0; i < a.size(); i++)
            tree[n + i] = a[i];

        for (int i = n - 1; i; i--)
            tree[i] = tree[i << 1] + tree[i << 1 | 1];
    }

    void update(int pos, long long val) {
        pos += n;
        tree[pos] = val;
        while (pos >>= 1)
            tree[pos] = tree[pos << 1] + tree[pos << 1 | 1];
    }

    long long query(int l, int r) {
        long long ans = 0;
        l += n;
        r += n;

        while (l <= r) {
            if (l & 1) ans += tree[l++];
            if (!(r & 1)) ans += tree[r--];
            l >>= 1;
            r >>= 1;
        }
        return ans;
    }
};

struct LazySeg {
    int n;
    vector<long long> tree, lazy;

    LazySeg(int sz) {
        n = 1;
        while (n < sz) n <<= 1;
        tree.assign(4 * n, 0);
        lazy.assign(4 * n, 0);
    }

    void push(int node, int l, int r) {
        if (!lazy[node]) return;

        tree[node] += (r - l + 1) * lazy[node];

        if (l != r) {
            lazy[node << 1] += lazy[node];
            lazy[node << 1 | 1] += lazy[node];
        }

        lazy[node] = 0;
    }

    void update(int node, int l, int r, int ql, int qr, long long val) {
        push(node, l, r);

        if (l > qr || r < ql) return;

        if (ql <= l && r <= qr) {
            lazy[node] += val;
            push(node, l, r);
            return;
        }

        int mid = (l + r) / 2;

        update(node << 1, l, mid, ql, qr, val);
        update(node << 1 | 1, mid + 1, r, ql, qr, val);

        tree[node] = tree[node << 1] + tree[node << 1 | 1];
    }

    long long query(int node, int l, int r, int ql, int qr) {
        push(node, l, r);

        if (l > qr || r < ql) return 0;

        if (ql <= l && r <= qr)
            return tree[node];

        int mid = (l + r) / 2;

        return query(node << 1, l, mid, ql, qr)
             + query(node << 1 | 1, mid + 1, r, ql, qr);
    }
};

const int LOG = 20;

vector<vector<int>> up;
vector<int> depth;

void dfs(int v, int p, vector<vector<int>>& g){
    up[v][0]=p;

    for(int i=1;i<LOG;i++)
        up[v][i]=up[up[v][i-1]][i-1];

    for(int u:g[v]){
        if(u==p) continue;
        depth[u]=depth[v]+1;
        dfs(u,v,g);
    }
}

int lca(int a,int b){

    if(depth[a]<depth[b])
        swap(a,b);

    int k=depth[a]-depth[b];

    for(int i=LOG-1;i>=0;i--)
        if(k&(1<<i))
            a=up[a][i];

    if(a==b) return a;

    for(int i=LOG-1;i>=0;i--){
        if(up[a][i]!=up[b][i]){
            a=up[a][i];
            b=up[b][i];
        }
    }

    return up[a][0];
}

struct BIT {
    int n;
    vector<long long> bit;

    BIT(int N){
        n=N;
        bit.assign(n+1,0);
    }

    void add(int idx,long long val){
        while(idx<=n){
            bit[idx]+=val;
            idx+=idx&-idx;
        }
    }

    long long sum(int idx){
        long long ans=0;
        while(idx){
            ans+=bit[idx];
            idx-=idx&-idx;
        }
        return ans;
    }

    long long query(int l,int r){
        return sum(r)-sum(l-1);
    }
};

const long long MOD=1e9+7;

long long modpow(long long a,long long b){
    long long ans=1;
    while(b){
        if(b&1) ans=ans*a%MOD;
        a=a*a%MOD;
        b>>=1;
    }
    return ans;
}

long long inv(long long x){
    return modpow(x,MOD-2);
}

vector<int> topo(int n, vector<vector<int>>& g){

    vector<int> indeg(n);

    for(int i=0;i<n;i++)
        for(int v:g[i])
            indeg[v]++;

    queue<int> q;

    for(int i=0;i<n;i++)
        if(!indeg[i])
            q.push(i);

    vector<int> ans;

    while(!q.empty()){

        int v=q.front();
        q.pop();

        ans.push_back(v);

        for(int u:g[v]){
            if(--indeg[u]==0)
                q.push(u);
        }
    }

    return ans;
}

vector<long long> dijkstra(int n, vector<vector<pair<int,int>>>& g, int src){

    const long long INF=4e18;

    vector<long long> dist(n,INF);

    priority_queue<pair<long long,int>,
                   vector<pair<long long,int>>,
                   greater<pair<long long,int>>> pq;

    dist[src]=0;
    pq.push({0,src});

    while(!pq.empty()){

        auto [d,v]=pq.top();
        pq.pop();

        if(d!=dist[v]) continue;

        for(auto [to,w]:g[v]){

            if(dist[to]>d+w){

                dist[to]=d+w;
                pq.push({dist[to],to});
            }
        }
    }

    return dist;
}

