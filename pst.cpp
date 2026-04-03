struct node{
    int l,r,v;
    ll sm;
    node(){ l = r = v = sm=0; }
};
node pst[6'000'000];
int pv=200'110,N;
vector<int> sz;
void update(int l,int r,int s,int e,int idx){
    if(!pst[r].v)pst[r]=pst[l];
    pst[r].v++;
    if(s==e){
        pst[r].sm+=sz[s];
        return;
    }int m=s+e>>1;
    if (idx <= m) {
        if (!pst[r].l|| pst[r].l == pst[l].l)pst[r].l = ++pv;
        update(pst[l].l, pst[r].l, s, m,idx);
    } else {
        if (!pst[r].r|| pst[r].r == pst[l].r)pst[r].r = ++pv;
        update(pst[l].r, pst[r].r, m + 1, e, idx);
    }pst[r].sm=pst[pst[r].l].sm+pst[pst[r].r].sm;
}
ll query(int l,int r,int s,int e,int t){
    if(!t)return 0;
    if(pst[r].v-pst[l].v<=t)return pst[r].sm-pst[l].sm;
    if(s==e){
//        if(pst[r].sm-pst[l].sm!=1ll*sz[s]*(pst[r].v-pst[l].v))exit(1);
        return 1ll*sz[s]*t;
    }
    int rc=pst[pst[r].r].v-pst[pst[l].r].v;
    int mid=s+e>>1;
    if(rc>=t)return query(pst[l].r,pst[r].r,mid+1,e,t);
    return pst[pst[r].r].sm-pst[pst[l].r].sm+query(pst[l].l,pst[r].l,s,mid,t-rc);
}