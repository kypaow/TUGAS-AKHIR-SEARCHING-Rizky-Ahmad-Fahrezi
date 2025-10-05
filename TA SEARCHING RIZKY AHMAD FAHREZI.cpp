#include <iostream>
using namespace std;

int main() {
    const int x = 11;
    int data[x + 1] = {34, 9, 17, 7, 5, 27, 24, 28, 4, 17, 0};
    int target, i = 0, flag = 0;

    cout << "Masukkan nomor rumah yang ingin dicari: ";
    cin >> target;

    data[x] = target;

    while (data[i] != target)
        i++;

    if (i < x)
        flag = 1;

    if (flag == 1)
        cout << "Nomor rumah ditemukan pada komplek ke-" << i + 1 << endl;
    else
        cout << "Nomor rumah tidak ditemukan" << endl;

    return 0;
}
