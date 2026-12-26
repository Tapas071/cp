#include <bits/stdc++.h>
using namespace std;



void solve()
{
   long long n,zero=0,one=0;
   cin>>n;
   vector<int> nums(n);
   for( int i =0;i<n;i++){
    cin>>nums[i];
    if(nums[i]==0)zero++;
    if(nums[i]==1)one++;

   }
   if(zero>0)
   cout<<one*(1ll<<zero)<<endl;
else cout<<one<<endl;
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

// powershell  terminal cmd to run the code:  g++ b.cpp -o a.exe ; .\a.exe
// powershell cmd to push into git:  git status; git add .; git commit -m "adding a few cf question"; git push

// cmd prompt cmd to create a file and paste content to that directory:  copy b.cpp .\cf\b\1582b.cpp