/*
	[GameDev]author: [B.S.C.S.] twscraft [AMM] from ICBI - UAEH.
	Powered by the best: [AI.Eng.] xSaidanMka [AAAI] from ESCOM & CINVESTAV by IPN.
*/
#include <bits/stdc++.h>
using namespace std;
int main() {
	ios::sync_with_stdio(false); cin.tie(nullptr);
	long long n, x, sum = 0, cantPar = 0; cin >> n >> x;
	vector<long long> nums(n);
	for (auto& v : nums) cin >> v;
	sort(nums.begin(), nums.end());
	long long left = 0, right = n - 1;
	while (left < right) {
		sum = nums[left] + nums[right];
		(sum < x) ? (cantPar += (right - left), left++) : right--;
	}
	cout << cantPar << "\n";
	return 0;
}
//Is that all you can imagine?