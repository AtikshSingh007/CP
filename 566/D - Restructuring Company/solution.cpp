#include <bits/stdc++.h>
using namespace std;
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
typedef __gnu_pbds::tree<int,__gnu_pbds::null_type,less<int>,__gnu_pbds::rb_tree_tag,__gnu_pbds::tree_order_statistics_node_update> ordered_set;
 
#define MOD 998244353
#define bit_count __builtin_popcountll
#define Atiksh ios_base::sync_with_stdio(false);cin.tie(NULL);
vector <int> p,sz,nxt;
 
int findparent(int x)
{
    if(p[x]==x)return x;
    return p[x]=findparent(p[x]);
}
void merg(int x,int y)
{
   if(findparent(x)==findparent(y))return;
    if(sz[p[x]]>sz[p[y]])
    {
        p[findparent(x)]=findparent(y);
    }
    else if(sz[p[y]]>sz[p[x]])
    {
        p[findparent(x)]=findparent(y);
    }
    else
    {
        p[findparent(x)]=findparent(y);
        sz[findparent(y)]++;
    }
}
void mergexp(long long  x,long long  y,long long  jump)
{
    if(jump>1ll*(y-x+1))return;
    for(long long  i=x;i<=y;i+=jump)
    {
        long long  next=i+jump/2;
        merg(i,next);
    }
    mergexp(x,y, jump*2);
}
 
 
int findnext(int x)
{
    if(nxt[x]==x)return x;
    return nxt[x]=findnext(nxt[x]);
}
 
void solve(){
int n,q;
cin>>n>>q;
p.assign(n+1,0);
sz.assign(n+1,1);
 
for(int i=1;i<=n;i++)p[i]=i;
nxt=p;
while(q--)
{
    int type,x,y;
    cin>>type>>x>>y;
//cout<<"reached"<<endl;
    if(type==1)
    {
        merg(x,y);
    }
    else if(type==2)
    {
 
        for(int i=findnext(x);i<y;i=findnext(i+1))
    {
    merg(i,i+1);
    nxt[i]=i+1;
    }
    }
    else if(type==3)
    {
 
        if(findparent(x)==findparent(y))cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
    }
 
}
 
}
 
int main(){
    Atiksh
    int t=1;
    //cin>>t;
    while(t--)solve();
    return 0;
}