/*Cho mảng A[] gồm N phần tử và số nguyên K, bạn hãy tính tổng các dãy con liên tiếp có K phần tử của mảng A[] và in ra màn hình

Ví dụ A[] = {3, 2, 1, 5, 6, 7, 2} và K = 3 các bạn sẽ có các dãy con : {3, 2,1}, {2, 1, 5}, {1, 5, 6}, {5, 6, 7}, {6, 7, 2}

Thuật toán :

Duyệt các chỉ số i từ 0 tới N - K đại diện cho phần tử đầu tiên của dãy con
Tính tổng K phần tử liên tiếp từ chỉ số i và in ra màn hình */
#include <iostream>
using namespace std;
int main()
{
    int n = 7, k = 3;
    int a[7] = {3, 2, 1, 5, 6, 7, 2};

    for (int i = 0; i < sizeof(a); i++)
    {
        if (i < n - 2)
        {
            int tong = 0;
            for (int j = 0; j < k; j++)
            {
                tong += a[i + j];
            }
            cout << tong << endl;
            ;
        }
    }
}