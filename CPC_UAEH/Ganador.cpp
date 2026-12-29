/*
	author[GameDev]: twscraft (AMM) from UAEH
	powered by the best: [AI.Eng]xSaidanMka (AAAI) from IPN
*/
#include <bits/stdc++.h>
using namespace std;
int main() {
	ios_base::sync_with_stdio(false); cin.tie(nullptr);
	int p; cin >> p;
	cout << (p == 100 ? "Nico, ganador, vamos a felicitarte." : (p >= 50 ? "Nico, tu esfuerzo tarde o temprano dara resultados, no te rindas." : "Lograras todo lo que te propongas Nico, eres fuerte y capaz.")) << '\n';
	return 0;
}