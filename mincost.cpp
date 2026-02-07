// Alice has a string S with length N and Bob has a string C with length M. Bob gave Alice an array of integers A of size N representing the cost of deleting each letter in strings S. Find the minimum cost T to delete a number of characters(possibly zero) from S so that C doesn't appear as a sub sequence of S.

// Notes: Ai is the cost to delete Si, where 1<=i<=N.

// Input format first line: N denoting the no. of elements in A.
// second line: M denoting the length of C.
// third line: string S, denoting the Alice's string.
// fourth line: string C, denoting the Bob's string.
// fifth line: contains integers describing A[i].

// Sample Input:

// 5
// 3
// hallo
// llo
// 1 2 3 4 5

// output: 5
// explanation: if we delete the third character 'l' in string S, we wouldn't have any sub sequence equal to 'llo' in string S, achieving the minimum cost.

// sample input: 8
// 8
// muhammad
// muhammad
// 1 2 3 4 5 6 7 8

// sample output: 1 explanation: it's enough to delete the first character and this achieves the minimum cost.

// sample input: 15
// 4
// hallohallohallo
// allo
// 1 2 3 4 5 6 7 8 9 10 11 12 13 14 15

// output: 21
// explanation: we have four sub sequences equal to 'allo' in string S. If we delete characters numbers 2,7 and 12 in string S, we wouldn't have any sub sequences equal to 'allo' in string S, achieving the minimum cost.
#include <bits/stdc++.h>
using namespace std;

int main() {
    int N, M;
    cin >> N >> M;
    string S, C;
    cin >> S >> C;
    vector<int> A(N);
    for(int i = 0; i < N; i++) {
        cin >> A[i];
    }
    
    const int INF = 1e9;
    vector<vector<int>> dp(N+1, vector<int>(M+1, INF));
    dp[0][0] = 0;
    
    for(int i = 0; i < N; i++) {
        for(int j = 0; j < M; j++) {
            if(dp[i][j] == INF) continue;
            dp[i+1][j] = min(dp[i+1][j], dp[i][j] + A[i]);
            if(S[i] == C[j]) {
                dp[i+1][j+1] = min(dp[i+1][j+1], dp[i][j]);
            } else {
                dp[i+1][j] = min(dp[i+1][j], dp[i][j]);
            }
        }
    }
    
    int ans = INF;
    for(int j = 0; j < M; j++) {
        ans = min(ans, dp[N][j]);
    }
    cout << ans << endl;
    return 0;
}
