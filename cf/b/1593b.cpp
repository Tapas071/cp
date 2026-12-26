
#include <bits/stdc++.h>
using namespace std;

void solve()
{
	long long n ; 
    cin>>n;
    string str = to_string(n);
    int numOfDigits = str.size();
    int ans =INT_MAX;
    for( int i =0; i< numOfDigits; i++){
        for( int j =i+1;j<numOfDigits;j++){
            if(str[i]=='0' and str[j]=='0'){
                int val =numOfDigits - j -1 + ( j-i-1);
              ans = min( ans, val);  
            }
            else if(str[i]=='5' and str[j]=='0'){
                int val =numOfDigits - j -1 + ( j-i-1);
              ans = min( ans, val);
            }
            else if(str[i]=='7' and str[j]=='5'){
                int val =numOfDigits - j -1+ ( j-i-1);
              ans = min( ans, val);
            }
            else if(str[i]=='2' and str[j]=='5'){
                int val =numOfDigits - j -1 + ( j-i-1);
              ans = min( ans, val);
            }
        }
    }
    if(ans !=INT_MAX)cout<<ans<<endl;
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

/*

*/

// powershell  terminal cmd to run the code:  g++ c.cpp -o a.exe ; .\a.exe

// in linux terminal: g++ c.cpp -o c && ./c

// powershell cmd to push into git:  git status; git add .; git commit -m "adding 1606a cf question from tle eliminator"; git push

// cmd prompt cmd to create a file and paste content to that directory:  copy c.cpp .\cf\a\1606a.cpp
