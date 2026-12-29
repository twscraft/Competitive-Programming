/*
	author[GameDev]: twscraft (AMM) from UAEH
	powered by the best: [AI.Eng]xSaidanMka (AAAI) from IPN
*/
#include <bits/stdc++.h>
using namespace std;
int main() {
	ios_base::sync_with_stdio(false); cin.tie(nullptr);
	int n, cont = 0, aux = 0; cin >> n;
	for (int i = 0; i < n; i++) {
		int m; cin >> m;
		if (i > 0 && m < aux) cont++;
		aux = m;
	}
	cout << cont << "\n";
	return 0;
}