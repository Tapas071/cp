
#include <bits/stdc++.h>
using namespace std;

void solve()
{
	long long n, m, l1,l2,r2,r1;
	cin >> n >> m>>l1>>r1>>l2>>r2;
	// case 1 
	if(l1>=n)cout<<"Cat"<<endl;
	else if(l1+m<=l2)cout<<"Fish"<<endl;
	else if(l1>l2)cout<<"Cat"<<endl;
	else if(l1<=l2)cout<<"Fish"<<endl;
	else cout<<"OTHers"<<endl;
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

/*

*/

// powershell  terminal cmd to run the code:  g++ a.cpp -o a.exe ; .\a.exe

// in linux terminal: g++ a.cpp -o a && ./a

// powershell cmd to push into git:  git status; git add .; git commit -m "adding 1606a cf question from tle eliminator"; git push

// cmd prompt cmd to create a file and paste content to that directory:  copy a.cpp .\cf\a\1606a.cpp
