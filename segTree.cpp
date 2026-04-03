struct node{

}tree[1<<20];
node merge(node a,node b){

}

void update(int n,int s,int e,int t,int x){
    if(e<t||t<s)return;
    if(s==e)return;
    int mid=s+e>>1;
    update(n<<1,s,mid,t,x);
    update(n<<1|1,mid+1,e,t,x);
    tree[n]=merge(tree[n<<1],tree[n<<1|1]);
}

node query(int n,int s,int e,int l,int r){
    if(e<l||r<s)return {};
    if(l<=s&&e<=r)return tree[n];
    int mid=s+e>>1;
    return merge(query(n<<1,s,mid,l,r),query(n<<1|1,mid+1,e,l,r));
}