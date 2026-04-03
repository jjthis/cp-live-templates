
struct node{
    
}tree[1<<20];
int lz[1<<20];
node merge(node a,node b){
    
}
node init(int n,int s,int e){
    if(s==e)return tree[n]=arr[s];
    int mid=s+e>>1;
    init(n<<1,s,mid);
    init(n<<1|1,mid+1,e);
    tree[n]=merge(tree[n<<1],tree[n<<1|1]);
    return tree[n];
}

void lazy_down(int n,int s,int e){
    if(!lz[n])return;
    tree[n] = (e-s+1) * lz[n];
    if(s^e){
        lz[n<<1] = lz[n];
        lz[n<<1|1] = lz[n];
    }
    lz[n]=0;
}

void update(int n,int s,int e,int l,int r,int x){
    lazy_down(n,s,e);
    if(e<l||r<s)return;
    if(l<=s&&e<=r){
        lz[n]=x;
        lazy_down(n,s,e);
        return;
    }
    int mid=s+e>>1;
    update(n<<1,s,mid,l,r,x);
    update(n<<1|1,mid+1,e,l,r,x);
    tree[n]=merge(tree[n<<1],tree[n<<1|1]);
}

void update(int n,int s,int e,int t,int x){
    lazy_down(n,s,e);
    if(e<t||t<s)return;
    if(s==e)return;
    int mid=s+e>>1;
    update(n<<1,s,mid,t,x);
    update(n<<1|1,mid+1,e,t,x);
    tree[n]=merge(tree[n<<1],tree[n<<1|1]);
}

node query(int n,int s,int e,int l,int r){
    lazy_down(n,s,e);
    if(e<l||r<s)return {};
    if(l<=s&&e<=r)return tree[n];
    int mid=s+e>>1;
    return merge(query(n<<1,s,mid,l,r),query(n<<1|1,mid+1,e,l,r));
}