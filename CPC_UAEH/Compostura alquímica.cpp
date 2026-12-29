/*
	[GameDev]author: [B.S.C.S.] twscraft [AMM] from ICBI - UAEH.
	Powered by the best: [AI.Eng.] xSaidanMka [AAAI] from ESCOM & CINVESTAV by IPN.
*/
#include <bits/stdc++.h>
using namespace std;
int main() {
	ios::sync_with_stdio(false); cin.tie(nullptr);
	int n, m; cin >> n >> m;
	vector<int> cubeta(1000005);
	for (int i = 0, num; i < n; i++) {
		cin >> num;
		cubeta[num]++;
	}
	while (m--) {
		int a, b; cin >> a >> b;
		int Out = cubeta[a] + (a != b ? cubeta[b] : 0);
		cout << (Out & 1 ? "N" : "S") << "\n";
	}
}//Is that all you can imagine?