
#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n, x;
    cin >> n >> x;
    vector<int> price(n);
    vector<int> pages(n);

    for (int i = 0; i < n; i++)
        cin >> price[i];

    for (int i = 0; i < n; i++)
        cin >> pages[i];
    // int dp[n + 1][x + 1]; // whenever I am standing at the nth index with x+1 money left I have that much number of pages
    vector<vector<int>> dp(n + 1, vector<int>(x + 1, 0));
    // memset(dp, 0, sizeof(dp));
    dp[0][x] = 0;

    for (int j = 1; j <= n; j++)
    {
        for (int money = 0; money <= x; money++)
        {
            dp[j][money] = dp[j - 1][money];
            if (money >= price[j - 1])
                dp[j][money] = max(pages[j - 1] + dp[j - 1][money - price[j - 1]], dp[j - 1][money]);
        }
        // dp[j][x] = dp[j-1][x];
        // if(x>=price[j-1]){
        //     dp[j][x] = max(pages[j - 1] + dp[j - 1][x - price[j - 1]], dp[j - 1][x]);
        // }
    }
  cout<< dp[n][x]<<endl;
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
