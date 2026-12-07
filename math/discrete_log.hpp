#include "../math/util.hpp"

long long discrete_log(ll a,ll b,ll p){
	//a^x=b mod p
	ll block=sqrt(p)+1;
	map<ll,ll> M;
	ll t=1;
	for(int i=1;i<block;i++){
		t=t*a%p;
		if(M.count(t)==0){
			M[t]=i;
			if(t==b){
				return i;
			}
		}
	}
	M[1]=0;
	ll gs=1;
	for(ll i=block;i<=p;i+=block){
		gs*=pow_mod(a,block,p);
		gs%=p;
		ll x,y;
		extgcd(p,gs,x,y);
		y=y*b%p;
		y=(y+p)%p;
		if(M.find(y)!=M.end()){
			return i+M[y];
		}
	}
	return -1;
}