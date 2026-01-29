#include<bits/stdc++.h>
using namespace std;

const int MOD = 1e9 + 7;

void query1(vector<int>& a, int l, int r) {
    int base = a[l];
    for (int i = l; i <= r; i++) {
        a[i] = (1LL * (i - l + 1) * base) % MOD;
    }
}

int query2(const vector<int>& a, int l, int r) {
    long long sum = 0;
    for (int i = l; i <= r; i++) {
        sum = (sum + a[i]) % MOD;
    }
    return sum;
}

int main() {
    vector<int> a = {1, 4, 5, 1, 6, 7, 8};

    vector<vector<int>> arr = {
        {1,1,6}, {1,1,5}, {2,5,5}, {2,3,4}, {2,3,3}
    };

    long long tot = 0;

    for (auto &c : arr) {
        if (c[0] == 1) {
            query1(a, c[1], c[2]);
        } else {
            tot = (tot + query2(a, c[1], c[2])) % MOD;
        }
    }

    cout << tot;
    return 0;
}