#include<bits/stdc++.h>
#define int long long
#define double long double
#define endl "\n"
#define rep(i, n) for (int i = 0; i < n; i++)
#define inp_vec(x,v) for(auto &x : v) { cin>>x;}
#define out_vec(x,v) for(auto x : v)
#define all(v) v.begin(),v.end()
#define vi vector<int>
using namespace std;

// bool prime(int n){
//     if(n<2) return false;
//     for(int i=2;i<=sqrt(n);i++){
//         if(n%i==0) return false;
//     }
//     return true;
// }
// int gcd(int a, int b) { return b ? gcd(b, a % b) : a; }
// int lcm(int a, int b) { return (a / gcd(a, b)) * b; }
// int power(int base, int exp) {
//     int res = 1; base %= MOD;
//     while (exp > 0) {
//         if (exp % 2 == 1) res = (res * base) % MOD;
//         base = (base * base) % MOD;
//         exp /= 2;
//     }
//     return res;
// }

void solve()
{
    int n,k; cin>>n>>k;
    vi v(k); inp_vec(x,v)
    vi vis(n+1,0);
    for(int i=0;i<=n; i++){
        vis[i]=i;
    }
    int i=0, cnt=1, j=n;
    while(k--){
        cnt=(cnt+v[i])%j;
        if(cnt==0) cnt=j;
        cout<<vis[cnt]<<" ";
        vis.erase(vis.begin()+cnt);
        if(cnt>j) cnt=1;
        i++;
        j--;
    }
    return;
}

int32_t main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    // int t; cin >> t;
    // while(t--)
    // {
        solve();
        cout << "\n";
    // }
    return 0;
}