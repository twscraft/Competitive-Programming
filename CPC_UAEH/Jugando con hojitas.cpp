/*
	[GameDev]author: [Cs.S]twscraft (AMM) from ICBI by UAEH
	Powered by the best: [AI.Eng]xSaidanMka (AAAI) from ESCOM & CINVESTAV By IPN
*/
#include <bits/stdc++.h>
using namespace std;
int main() {
	ios_base::sync_with_stdio(false); cin.tie(nullptr);
	int n; cin >> n;
	for (int Fil = 0; Fil < n; Fil++)//Filas
	{
		for (int Col = 0; Col < n; Col++)//Columnas
			cout << ((Fil == 0 || Fil == n - 1 || Col == 0 || Col == n - 1) ? "*" : " ");
		cout << "\n";
	}
	return 0;
}