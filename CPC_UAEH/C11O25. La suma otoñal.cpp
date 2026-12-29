/*
	[GameDev]author: twscraft[AMM] from UAEH
	Powered by the best: [AI Eng.]xSaidanMka[AAAI] from ESCOM & CINVESTAV by IPN
*/
#include <bits/stdc++.h>
using namespace std;
int main() {
	ios_base::sync_with_stdio(false); cin.tie(0);
	bool llego = false;
	int dias, aux = 0, meta, dia = 0; cin >> dias;
	vector<int> hojas(dias);
	for (int i = 0; i < dias; i++)
		cin >> hojas[i];
	cin >> meta;
	for (int i = 0; i < dias; i++) {
		aux += hojas[i];
		if (aux >= meta) {
			dia = i + 1;
			llego = true;
			break;
		}
	}
	if (!llego)
		cout << -1 << "\n";
	else
		cout << dia << "\n";
	return 0;
}