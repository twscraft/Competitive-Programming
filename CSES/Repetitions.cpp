/*
	[GameDev]author: [B.S.C.S.] twscraft [AMM] from ICBI - UAEH.
	Powered by the best: [AI.Eng.] xSaidanMka [AAAI] from ESCOM & CINVESTAV by IPN.
*/
#include <bits/stdc++.h>
using namespace std;
int main() {
	ios::sync_with_stdio(false); cin.tie(nullptr);
	string s; cin >> s;
	long long cont = 1, max = 1;
	for (int i = 1; i < s.size(); i++)
	{
		if (s[i] == s[i - 1]) cont++;
		else cont = 1;
		if (cont > max) max = cont;
	}
	cout << max << "\n";
	return 0;
}
//Is that all you can imagine?