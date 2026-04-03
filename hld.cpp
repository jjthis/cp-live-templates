static const int maxv = 100'010;
int sz[maxv],dep[maxv],par[maxv],top[maxv],in[maxv],out[maxv],num[maxv];
int last[maxv];
int pv;
void dfs1(int v=1){
    sz[v]=1;
    for(auto &i:vs[v]){
        if(par[v]==i) continue;
        dep[i]=dep[v]+1;
        par[i]=v;
        dfs1(i);
        sz[v]+=sz[i];
        if(sz[i] > sz[vs[v][0]]||par[v]==vs[v][0]) swap(i,vs[v][0]);
        //heavy subtree = 0
    }
}
void dfs2(int v=1){
    in[v]=++pv;
    num[pv]=v;
    last[top[v]]=pv;
    for(auto i:vs[v]){
        if(in[i]) continue;
        top[i]=i==vs[v][0]?top[v]:i;
        dfs2(i);
    }
    out[v]=pv;
}
void init(int v=1){
    dfs1(v);
    top[v]=v;
    dfs2(v);
}
void que(int a,int b){
    while(top[a] != top[b]){
        if(dep[top[a]] < dep[top[b]]) swap(a, b);
        int st = top[a];
        query(1,1,pv,in[st], in[a]);
        a = par[st];
    }
    if(dep[a] > dep[b]) swap(a, b);
    query(1, 1, pv,in[a], in[b]);
}