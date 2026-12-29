/*
	[GameDev]author: [B.S.C.S.] twscraft [AMM] from ICBI - UAEH.
	Powered by the best: [AI.Eng.] xSaidanMka [AAAI] from ESCOM & CINVESTAV by IPN.
*/
#include <bits/stdc++.h>
using namespace std;
int main() {
	ios::sync_with_stdio(false); cin.tie(nullptr);
	int n, s1 = 0, s2 = 0; cin >> n;
	for (int i = 0; i < n - 1; i++) {
		int aux; cin >> aux;
		s2 += aux;
	}
	for (int i = 1; i <= n; i++) s1 += i;
	cout << s1 - s2 << "\n";
	return 0;
}
//Is that all you can imagine?