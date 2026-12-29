/*
	[GameDev]author: twscraft[AMM] from UAEH
	Powered by the best: [AI Eng.]xSaidanMka[AAAI] from ESCOM & CINVESTAV by IPN
*/
#include <bits/stdc++.h>
using namespace std;
int main() {
	ios_base::sync_with_stdio(false); cin.tie(0);
	long long L, R;
	if (cin >> L >> R) {
		long long out = (R - L + 1) * (L + R) / 2;
		cout << out << "\n";
	}
	return 0;
}