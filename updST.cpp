struct updST{///max
    ll a,b;////mx,tmx -> mx >= tmx
    void upd(ll x){
        if(b<x)swap(b,x);
        if(a<b)swap(a,b);
    }
};