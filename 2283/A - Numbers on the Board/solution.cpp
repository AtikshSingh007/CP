#include <bits/stdc++.h>
using namespace std;
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
typedef __gnu_pbds::tree<long long ,__gnu_pbds::null_type,less<long long >,__gnu_pbds::rb_tree_tag,__gnu_pbds::tree_order_statistics_node_update> ordered_set;
 
#define MOD 998244353
#define bit_count __builtin_popcountll
#define Atiksh ios_base::sync_with_stdio(false);cin.tie(NULL);
 
 
 
 
void solve()
{
  long long l, r;
        cin >> l >> r;
        if (r < 0 || l > 0) {
            cout << r - l << endl;
        } else {
            long long m = min(r, -l);
            cout << max(0LL, r - l - 2 * m - 1) << endl;
 
}
}
 
int  main(){
    Atiksh
    long long  t;
    cin>>t;
    while(t--)solve();
    return 0;
}