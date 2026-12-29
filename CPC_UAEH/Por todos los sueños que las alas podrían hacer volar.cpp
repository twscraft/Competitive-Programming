/*
	[GameDev]author: [Cs.S]twscraft (AMM) from ICBI by UAEH
	Powered by the best: [AI.Eng]xSaidanMka (AAAI) from ESCOM & CINVESTAV By IPN
*/
#include <bits/stdc++.h>
using namespace std;
int main() {
	ios_base::sync_with_stdio(false); cin.tie(nullptr);
	int n; string x; cin >> n >> x;
	int m = x.back() - '0';
	cout << (m % 2 == 0 ? "Par" : "Impar") << "\n";
	return 0;
}