#include <bits/stdc++.h>
using namespace std;
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
typedef __gnu_pbds::tree<long long ,__gnu_pbds::null_type,less<long long >,__gnu_pbds::rb_tree_tag,__gnu_pbds::tree_order_statistics_node_update> ordered_set;
 
#define MOD 998244353
#define bit_count __builtin_popcountll
#define Atiksh ios_base::sync_with_stdio(false);cin.tie(NULL);
long long ans=0;
vector<vector<int>> adj;
vector<int> vis;
 
long long mod=1e9+7;
 
long long modexp(long long a, long long x )
{
    if(x==0)return 1;
    long long one= modexp(a,x/2);
    one=(one*one)%mod;
    if(x&1)
        return (one*a)%mod;
    else
        return one;
}
long long ferm(long long n,long long d)
{
    return (n*modexp(d,mod-2))%mod;
}
int dfs(int node,int n)
{
    long long tot=1;
    vis[node]=1;
    for(auto nbr:adj[node])
    {
        if(!vis[nbr])
            tot+=dfs(nbr,n);
    }
    ans=(ans+tot*(n-tot))%mod;
    return tot;
}
 
 
void solve()
{
  long long n,k;
  cin>>n>>k;
  if(k&1){
    cout<<1<<endl;
    return ;
  }
 
  adj.assign(n,vector<int> ());
  vis.assign(n,0);
  for(int i=0;i<n-1;i++)
  {
      int u,v;
      cin>>u>>v;
      adj[u-1].push_back(v-1);
      adj[v-1].push_back(u-1);
  }
  dfs(0,n);
    ans=(ferm(2*ans,(1ll*n*(n-1))%mod)+1)%mod;
    cout<<ans<<endl;
 
}
 
 
int  main(){
    Atiksh
    long long  t=1;
    //cin>>t;
    while(t--)
        solve();
    return 0;
}