#include <iostream>
using namespace std;

void XuatMang(int a[], int n)
{
    for (int i = 0; i < n; i++)
        cout << a[i] << " ";
    cout << endl;
}

void QuickSort(int a[], int left, int right)
{
    int i = left;
    int j = right;

    int key = a[(left + right) / 2];

    while (i <= j)
    {
        while (a[i] < key)
            i++;

        while (a[j] > key)
            j--;

        if (i <= j)
        {
            int temp = a[i];
            a[i] = a[j];
            a[j] = temp;

            i++;
            j--;
        }
    }

    if (left < j)
        QuickSort(a, left, j);

    if (i < right)
        QuickSort(a, i, right);
}

int main()
{
    int a[] = {12, 13, 9, 25, 7, 31, 3, 37, 14, 22, 15};
    int n = 11;

    cout << "Mang ban dau: ";
    XuatMang(a, n);

    QuickSort(a, 0, n - 1);

    cout << "\nMang sau khi Quick Sort: ";
    XuatMang(a, n);

    return 0;
}
