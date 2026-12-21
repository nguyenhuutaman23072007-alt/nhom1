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

    for (int i = 0; i < n - 1; i++)
    {
        for (int j = 0; j < n - i - 1; j++)
        {
            if (a[j] > a[j + 1])
            {
                int temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }

        cout << "Luot " << i + 1 << ": ";
        XuatMang(a, n);
    }

    cout << "\nKet qua: ";
    XuatMang(a, n);

    return 0;
}
