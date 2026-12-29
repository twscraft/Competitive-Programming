/*
	[GameDev]author: [B.S.C.S.] twscraft [AMM] from ICBI - UAEH.
	Powered by the best: [AI.Eng.] xSaidanMka [AAAI] from ESCOM & CINVESTAV by IPN.
*/
#include <bits/stdc++.h>
using namespace std;
int main()
{
	ios::sync_with_stdio(false); cin.tie(nullptr);
	int n, m; cin >> n >> m;
	vector<string> nombres(n);
	for (string& nombre : nombres) cin >> nombre;
	string name; cin >> name;
	for (string& nom : nombres) {
		if (nom.find(name) != string::npos) {
			cout << "Aún en el viento, tu nombre sigue aquí.\n";
			return 0;
		}
	}
	for (int j = 0; j < m; j++) {
		string fila = "";
		for (int i = 0; i < n; i++) {
			string aux = nombres[i];
			fila += aux[j];
		}
		if (fila.find(name) != string::npos) {
			cout << "Aún en el viento, tu nombre sigue aquí.\n";
			return 0;
		}
	}
	cout << "El viento te ha llevado, pero no de mi memoria.\n";
	return 0;
}
//Is that all you can imagine?