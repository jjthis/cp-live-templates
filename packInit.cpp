pack[0]=1;
for(int i=1;i<=400000;i++)pack[i]=1ll*pack[i-1]*i%mod;
ipack[400000]=pow2(pack[400000],mod-2);
for(int i=400000;i>0;i--)ipack[i-1]=1ll*ipack[i]*i%mod;$END$