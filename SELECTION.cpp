#include <iostream>
using namespace std;

void XuatMang(int a[], int n)
{
    for (int i = 0; i < n; i++)
        cout << a[i] << " ";
    cout << endl;
}

void SelectionSort(int a[], int n)
{
    for (int i = 0; i < n - 1; i++)
    {
        int min = i;

        for (int j = i + 1; j < n; j++)
        {
            if (a[j] < a[min])
                min = j;
        }

        int temp = a[i];
        a[i] = a[min];
        a[min] = temp;

        cout << "Buoc " << i + 1 << ": ";
        XuatMang(a, n);
    }
}

int main()
{
    int a[] = {14, 4, 6, 5, 2, 3, 7, 9, 13, 15};
    int n = 10;

    cout << "Mang ban dau: ";
    XuatMang(a, n);

    cout << "\nSELECTION SORT:\n";
    SelectionSort(a, n);

    cout << "\nMang sau khi sap xep: ";
    XuatMang(a, n);

    return 0;
}
