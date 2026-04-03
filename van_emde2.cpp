
using ull = unsigned long long;
const int Ands = 255;
const int Ands2 = 63;
///2^(12+6) = 262144
struct veb{
    ull th[1<<12];
    ull tw[1<<6];
    ull on;
    void insert(int x){
        th[x>>6]|=(1ull<<(x&Ands2));
        x>>=6;
        tw[x>>6]|=(1ull<<(x&Ands2));
        x>>=6;
        on|=1ull<<x;
    }
    void erase(int x){
        th[x>>6]^=(1ull<<(x&Ands2));
        x>>=6;
        if(th[x])return;
        tw[x>>6]^=(1ull<<(x&Ands2));
        x>>=6;
        if(tw[x])return;
        on^=1ull<<x;
    }
    int min(){
        int x=__builtin_ctzll(on);
        x=(x<<6)|__builtin_ctzll(tw[x]);
        x=(x<<6)|__builtin_ctzll(th[x]);
        return x;
    }
    int max(){
        int x=63-__builtin_clzll(on);
        x=(x<<6)|(63-__builtin_clzll(tw[x]));
        x=(x<<6)|(63-__builtin_clzll(th[x]));
        return x;
    }
    void clear(){
        while(on){
            int i=__builtin_ctzll(on);
            while(tw[i]){
                int j=__builtin_ctzll(tw[i]);
                th[(i<<6)|j]=0;
                tw[i]^=1ull<<j;
            }
            on^=1ull<<i;
        }
    }
};



using ull = unsigned long long;
const int Ands = 511;
const int Ands2 = 63;
///2^(13+6) = 524288
struct veb{
    ull th[1<<13];
    ull tw[1<<7];
    ull on[2];
    ull f;
    void insert(int x){

        th[x>>6]|=(1ull<<(x&Ands2));
        x>>=6;
        tw[x>>6]|=(1ull<<(x&Ands2));
        x>>=6;
        on[x>>6]|=1ull<<(x&Ands2);
        x>>=6;
        f|=1ull<<x;
    }
    void erase(int x){
        th[x>>6]^=(1ull<<(x&Ands2));
        x>>=6;
        if(th[x])return;
        tw[x>>6]^=(1ull<<(x&Ands2));
        x>>=6;
        if(tw[x])return;
        on[x>>6]^=(1ull<<(x&Ands2));
        x>>=6;
        if(on[x])return;
        f^=1ull<<x;
    }
    int min(){
        int x=__builtin_ctzll(f);
        x=(x<<6)|__builtin_ctzll(on[x]);
        x=(x<<6)|__builtin_ctzll(tw[x]);
        x=(x<<6)|__builtin_ctzll(th[x]);
        return x;
    }
    int max(){
        int x=63-__builtin_clzll(f);
        x=(x<<6)|(63-__builtin_clzll(on[x]));
        x=(x<<6)|(63-__builtin_clzll(tw[x]));
        x=(x<<6)|(63-__builtin_clzll(th[x]));
        return x;
    }
    void clear(){
        while(f){
            int q=__builtin_ctzll(f);
            while(on[q]){
                int ii=__builtin_ctzll(on[q]);
                int i=(q<<6)|ii;
                while(tw[i]){
                    int j=__builtin_ctzll(tw[i]);
                    th[(i<<6)|j]=0;
                    tw[i]^=1ull<<j;
                }
                on[q]^=1ull<<ii;
            }
            f^=1ull<<q;
        }
    }
};