ll gcd(ll a,ll b){
    if(b==0)return a;
    return gcd(b,a%b);
}
ll euclid(ll x, ll y, ll &k, ll &l, ll mod) {
    if (y == 0) {
        k = 1;
        l = 0;
        return x;
    }
    ll g = euclid(y, x % y, l, k,mod);
    l -= k * (x / y)%mod;
    l%=mod;
    return g;
}
int inv(int n,int a){///a^-1 = x mod n
    if(gcd(n,a)!=1)return -1;
    else {
        ll b,c;
        euclid(n,a,b,c,n);
        return (c+n)%n;
    }
}$END$