ll getLast(ll a,ll d,ll n){
    return a+d*(n-1);
}ll getSum(ll a,ll d,ll n){
    return n*(a+getLast(a,d,n))/2;
}