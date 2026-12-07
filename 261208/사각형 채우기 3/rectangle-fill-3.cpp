#include <iostream>
#include <vector>

using namespace std;

int main() {
    int n;
    cin >> n;

    vector<long long> dp(max(n + 1, 3));
    dp[0] = 1;
    dp[1] = 2;
    dp[2] = 7;

    for (int i = 3; i <= n; i++) {
        dp[i] = (3 * dp[i - 1] + dp[i - 2] - dp[i - 3]) % 1000000007;
        if (dp[i] < 0) dp[i] += 1000000007;
    }

    cout << dp[n] << "\n";
    return 0;
}