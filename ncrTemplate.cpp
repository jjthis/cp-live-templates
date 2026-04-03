modint pack[400'010];
modint ipack[400'010];
modint pow2(modint a,ll b){
    modint res=1;
    while(b){
        if(b&1)res=res*a;
        b>>=1;a=a*a;
    }return res;
}modint ncr(int n,int m){
    if(m>n)return 0;
    return pack[n]*ipack[m]*ipack[n-m];
}
modint cat(int n){
    return ncr(2*n,n)*ipack[n+1]*pack[n];
}modint divs(int n){
    return ipack[n]*pack[n-1];
}$END$