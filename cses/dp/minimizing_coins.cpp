
#include <bits/stdc++.h>
using namespace std;
// powershell  terminal cmd to run the code:  g++ a.cpp -o a.exe ; .\a.exe

// in linux terminal: g++ a.cpp -o a && ./a

// powershell cmd to push into git:  git status; git add .; git commit -m "add cses dp minimizing coins problem"; git push

// cmd prompt cmd to create a file and paste content to that directory:  copy a.cpp .\cf\a\1606a.cpp
// data : 26th sept 2026
void solve()
{
    int n, x;
    cin >> n >> x;
    vector<int> coins(n);
    for (int i = 0; i < n; i++)
        cin >> coins[i];
    int dp[x + 1];
    memset(dp, 0x3f, sizeof(dp));
    dp[0] = 0;
    // possibility
    for (int i = 0; i <= x; i++)
    {

        for (int j = 0; j < n; j++)
        {
            if (coins[j] <= i)
                dp[i] = min(1 + dp[i - coins[j]], dp[i]);
        }
    }
    //
    cout << (dp[x] == 0x3f3f3f3f ? -1 : dp[x]) << endl;
    return;
}

int main()
{
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    int t = 1;
    // cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}

/*

*/