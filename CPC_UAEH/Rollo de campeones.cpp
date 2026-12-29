/*
	author[GameDev]: twscraft (AMM) from UAEH
	powered by the best: [AI.Eng]xSaidanMka (AAAI) from IPN
*/
#include <bits/stdc++.h>
using namespace std;
int main() {
	ios_base::sync_with_stdio(false); cin.tie(nullptr);
	long long int A, B, C, D, N; cin >> A >> B >> C >> D >> N;
	cout << (A * B + C * D) / N << " " << (A * B + C * D) - (((A * B + C * D) / N) * N) << '\n';
	return 0;
}