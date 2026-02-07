// Question 1.

// You are given an integer N. Now, you need to find if there exists two prime numbers (X,Y) such that X^2+y^2=N. If (X,Y) exists then output the minimum value of X+Y otherwise print -1.

// Input format: The first line contains an integer, N, denoting the value of N described in the problem.

// Constraints: 1<=N<=10^9.

// Sample Input:

// input: 7
// output: -1
// explanation: for N=7 no such X,Y exists.

// input: 34
// output: 8
// explanation: X=5 and Y=3 satisfy the condition 25+9=34.

// input: 13
// output: 5
// explanation: X=2 and Y=3 satisfy the condition 4+9=13.

#include <bits/stdc++.h>
using namespace std;

bool is_prime(int num)
{
    if (num <= 1)
        return false;
    for (int i = 2; i * i <= num; i++)
    {
        if (num % i == 0)
            return false;
    }
    return true;
}

void prime(vector<int> &arr, int n)
{
    for (int i = 2; i <= n; i++)
    {
        if (is_prime(i))
        {
            arr.push_back(i);
        }
    }
}

int main()
{
    int n;
    cout << "Enter n : ";
    cin >> n;
    vector<int> arr;

    prime(arr, n);

    cout << "Prime numbers up to " << n << ": ";
    for (int p : arr) {
        cout << p << " ";
    }
    cout << endl << "Ans : ";

    int i = 0;
    int j = arr.size() - 1;
    bool get = false;
    while (i < j) {
        int x = arr[i];
        int y = arr[j];

        if ((x * x) + (y * y) == n) {
            get = true;
            cout << x + y;
            break;
        } else if ((x * x) + (y * y) > n) {
            j--;
        } else {
            i++;
        }
    }

    if (!get) {
        cout << -1;
    }
    cout << endl;
}