/*
	[GameDev]author: twscraft[AMM] from UAEH
	Powered by the best: [AI.Eng.]xSaidanMka[AAAI] from ESCOM & CINVESTAV by I.P.N
*/

#include <bits/stdc++.h>
using namespace std;

#define all(x) (x).begin(), (x).end()

int main() {
	ios_base::sync_with_stdio(false), cin.tie(0), cout.tie(0);

	int numCases; cin >> numCases;
	while (numCases--) {
		vector<string> mazo(52);
		for (int i = 0; i < 52; i++)
			cin >> mazo[i];
		cout << mazo[32] << "\n";
	}
	return 0;
}