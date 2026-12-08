#include <bits/stdc++.h>
using namespace std;
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
typedef __gnu_pbds::tree<int,__gnu_pbds::null_type,less<int>,__gnu_pbds::rb_tree_tag,__gnu_pbds::tree_order_statistics_node_update> ordered_set;
 
#define MOD 998244353
#define bit_count __builtin_popcountll
#define Atiksh ios_base::sync_with_stdio(false);cin.tie(NULL);
 
 
void solve(){
    int n;
    cin>>n;
int i=2,best=1,a=2;
while (i<=n && best<n)
{
    cout<<"? 1 "<<i<<" "<<best+1<<endl;
    cout.flush();
    int f;
    cin>>f;
    if(f)
    {
        best++;
        a=i;
 
    }
    else
    {
        i++;
    }
}
i=2;int b=1;
while (i<=n && best<n)
{
    if(i==a)
    { i++;
    continue;
    }
 
    cout<<"? "<<a<<" "<<i<<" "<<best+1<<endl;
    cout.flush();
    int f;
    cin>>f;
    if(f)
    {
        best++;
        b=i;
 
    }
    else
    {
        i++;
    }
}
cout<<"! "<<a<<" "<<b<<" "<<best<<endl;
 
 
}
 
int main(){
    Atiksh
    int t;
    cin>>t;
    while(t--)solve();
    return 0;
}