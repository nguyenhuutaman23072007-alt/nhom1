
#include <iostream>
using namespace std;

void thapHaNoi(int n, char A, char B, char C) {
    if (n == 1) {
        cout << "Chuyen dia 1 tu coc " << A
             << " sang coc " << C << endl;
        return;
    }

    thapHaNoi(n - 1, A, C, B);

    cout << "Chuyen dia " << n << " tu coc "
         << A << " sang coc " << C << endl;

    thapHaNoi(n - 1, B, A, C);
}

int main() {
    int n;

    cout << "Nhap so dia: ";
    cin >> n;

    if (n <= 0) {
        cout << "So dia phai lon hon 0!";
    }
    else {
        thapHaNoi(n, 'A', 'B', 'C');
    }

    return 0;
}

