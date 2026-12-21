#include <iostream>
#include <vector>
using namespace std;

vector<vector<long long> > memo;                                //kieu so nguyen rat lon, tranh tran so

long long ToHop(int n, int k) {                               //kieu du lieu cua kq ma ham tra ve
    if (k == 0 || k == n) {
        return 1;
    }

    if (memo[n][k] != -1) {      
        return memo[n][k];
    }

    memo[n][k] = ToHop(n - 1, k - 1) + ToHop(n - 1, k);               //dq

    return memo[n][k];
}

int main() {
    int n, k;

    cout << "Nhap n: ";
    cin >> n;

    cout << "Nhap k: ";
    cin >> k;

    if (n < 0 || k < 0 || k > n || n > 66) {
        cout << "Du lieu khong hop le!";
        return 0;
    }

    memo.assign(n + 1, vector<long long>(n + 1, -1));

    cout << "C(" << n << "," << k << ") = " << ToHop(n, k);

    return 0;
}
