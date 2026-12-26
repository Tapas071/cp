#include <bits/stdc++.h>
using namespace std;
// powershell  terminal cmd to run the code:  g++ b.cpp -o a.exe ; .\a.exe
// powershell cmd to push into git:  git status; git add .; git commit -m "adding a few cf question"; git push

void solve()
{
    int n ;
    cin>>n;
    string s;
    cin>>s;
    vector<int> freq;
    int ct=0;
    for( auto ch : s){
        if(ch=='R'){
            ct++;
        }
        else {
            if(ct)freq.push_back(ct);
            ct =0;
        }
    }
    if(ct)freq.push_back(ct);
    
    int ans =0;
    for( auto x : freq){
        ans+=(x - floor(x/2));

    }

    cout<<s.size()-ans<<endl;
    return;
}

int main()
{
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    int t = 1;
    cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}
