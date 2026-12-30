/*
	[GameDev]author: [B.S.C.S.] twscraft [AMM] from ICBI - UAEH.
	Powered by the best: [AI.Eng.] xSaidanMka [AAAI] from ESCOM & CINVESTAV by IPN.
*/
#include <bits/stdc++.h>
using namespace std;
int main() {
	ios::sync_with_stdio(false); cin.tie(nullptr);
	long long n, in = 0; cin >> n;
	long long aux = 0, out = 0;
	while (n--) {
		cin >> in;
		(in <= aux) ? out += aux - in : aux = in;
	}
	cout << out << "\n";
	return 0;
}
//Is that all you can imagine?