struct mx{
    ll mx1,mx2;
    void init(){
        mx1=0;mx2=0;
    }void upd(ll x){
        if(mx2<x)mx2=x;
        if(mx1<mx2)swap(mx1,mx2);
    }
};