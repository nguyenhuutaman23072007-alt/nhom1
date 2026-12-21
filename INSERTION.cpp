#include <iostream>
using namespace std;

void XuatMang(int a[], int n)
{
    for (int i = 0; i < n; i++)
        cout << a[i] << " ";
    cout << endl;
}

int main()
{
    int a[] = {12, 13, 9, 25, 7, 31, 3, 37, 14, 22, 15};
    int n = 11;

    cout << "Mang ban dau: ";
    XuatMang(a, n);

    for (int i = 1; i < n; i++)
    {
        int x = a[i];
        int j = i - 1;

        while (j >= 0 && a[j] > x)
        {
            a[j + 1] = a[j];
            j--;
        }

        a[j + 1] = x;

        cout << "Buoc " << i << ": ";
        XuatMang(a, n);
    }

    cout << "\nKet qua: ";
    XuatMang(a, n);

    return 0;
}
