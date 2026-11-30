#include <iostream>

using namespace std;

int main() {
    int n;
    int dp[1005];

    cin >> n;
    dp[0] = 1;
    dp[1] = 0;
    dp[2] = 1;

    for(int i = 3; i <= n; i++){
        dp[i] = (dp[i - 2] + dp[i - 3]) % 10007;
    }

    cout << dp[n] << "\n";

    return 0;
}