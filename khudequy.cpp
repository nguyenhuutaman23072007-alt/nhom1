#include <iostream>
#include <stack>
using namespace std;

struct CongViec {
    int n;
    char A, B, C;
    int state;
};

void ThapHaNoiStack(int n) {
    stack<CongViec> st;        //1  khu

    st.push({n, 'A', 'B', 'C', 0});

    while (!st.empty()) {   //1                     //vong lap while ket hop stack cv va bien state de ham tu goi lai chinh no
        CongViec &cv = st.top();

        if (cv.n == 1) {
            cout << "Chuyen dia 1 tu coc "
                 << cv.A << " sang coc " << cv.C << endl;
            st.pop();
        }
        else if (cv.state == 0) {         //chuyen n-1 dia tu a sang b
            cv.state = 1;
            st.push({cv.n - 1, cv.A, cv.C, cv.B, 0});
        }
        else if (cv.state == 1) {         // chuyen dua lon nhat n tu a sang c
            cout << "Chuyen dia " << cv.n
                 << " tu coc " << cv.A
                 << " sang coc " << cv.C << endl;
            cv.state = 2;
        }
        else if (cv.state == 2) {        //chuyen n-1 dia tu b sang c
            cv.state = 3;
            st.push({cv.n - 1, cv.B, cv.A, cv.C, 0});
        }
        else {
            st.pop();
        }
    }
}

int main() {
    int n;

    cout << "Nhap so dia: ";
    cin >> n;

    if (n <= 0) {
        cout << "So dia khong hop le!";
    } else {
        ThapHaNoiStack(n);
    }

    return 0;
}
