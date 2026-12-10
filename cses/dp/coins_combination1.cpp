#include <bits/stdc++.h>
using namespace std;
// powershell  terminal cmd to run the code:  g++ a.cpp -o a.exe ; .\a.exe

// in linux terminal: g++ a.cpp -o a && ./a

// powershell cmd to push into git:  git status; git add .; git commit -m "adding 1606a cf question from tle eliminator"; git push

// cmd prompt cmd to create a file and paste content to that directory:  copy a.cpp .\cf\a\1606a.cpp

int recur(vector<int> &arr, int i, int dp[])
{
    if (i == 0)
        return arr[0] > 0 ? arr[0] : 0;
    if (i < 0)
        return 0;
    // take
    if (dp[i] != -1)
        return dp[i];
    // not take
    return dp[i] = max(recur(arr, i - 1, dp), arr[i] + recur(arr, i - 2, dp));
}

void solve()
{
    int n, x;
    cin >> n >> x;
    vector<int> coins(n);
    for (int i = 0; i < n; i++)
        cin >> coins[i];
    long long dp[x + 1], mod = 1e9 + 7;
    memset(dp, 0, sizeof(dp));
    dp[0] = 1;
    for (int i = 0; i <= x; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (coins[j] <= i)
                dp[i] = (dp[i] + dp[i - coins[j]]) % mod;
        }
    }
    cout << dp[x] << endl;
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

// powershell  terminal cmd to run the code:  g++ a.cpp -o a.exe ; .\a.exe

// in linux terminal: g++ a.cpp -o a && ./a

// powershell cmd to push into git:  git status; git add .; git commit -m "adding 1606a cf question from tle eliminator"; git push

// cmd prompt cmd to create a file and paste content to that directory:  copy a.cpp .\cf\a\1606a.cpp
