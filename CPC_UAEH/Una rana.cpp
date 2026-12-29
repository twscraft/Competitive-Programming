/*
	[GameDev]author: [B.S.C.S.] twscraft [AMM] from ICBI - UAEH.
	Powered by the best: [AI.Eng.] xSaidanMka [AAAI] from ESCOM & CINVESTAV by IPN.
*/
#include <bits/stdc++.h>
using namespace std;
int main() {
	ios::sync_with_stdio(false); cin.tie(nullptr);
	long long t, r = 0, n = 0, out = 0; cin >> t;
	string s; cin >> s;
	for (long long i = 0; i < t; i++) if (s[i] == 'N') n++;
	for (long long i = 0; i < t; i++)
	{
		if (s[i] == 'R') r++;
		if (s[i] == 'A') out += r * n;
		if (s[i] == 'N') n--;
	}
	cout << out << "\n";
	return 0;
}
//Is that all you can imagine?