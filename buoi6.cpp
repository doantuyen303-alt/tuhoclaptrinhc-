/*Cho mảng A[] gồm N phần tử bạn hãy tìm độ dài của dãy con chứa các phần tử giống nhau dài nhất.

Ví dụ A[] = {1, 2, 2, 2, 3, 3, 5, 4, 4, 4, 4, 2} thì dãy con {4, 4, 4, 4} là dãy con dài nhất chứa các phần tử giống nhau

Thuật toán :

Khởi tạo 1 biến đếm bằng 1 đại diện cho A[0]
Duyệt từ chỉ số 1 tới N - 1 và so sánh A[i] với A[i - 1]
Nếu A[i] = A[i - 1] thì tăng biến đếm
Nếu A[i] != A[i - 1] thì cập nhật kết quả thông qua biến đếm sau đó reset biến đếm về 1 để đếm lại dãy con bắt đầu từ A[i]*/

#include <iostream>
using namespace std;
int main()
{
    int A[] = {1, 2, 2, 2, 2, 2, 3, 3, 5, 4, 4, 4, 4, 2};
    int dem = 0;
    int res = 1;
    for (int i = 1; i < sizeof(A); i++)
    {
        if (A[i] == A[i - 1])
        {
            ++dem;
        }
        else
        {
            if (res < dem)
            {
                res = dem;
            }
            dem = 1;
        }
    }
    if (res > dem)
    {
        res = dem;
    }
    cout << res << endl;
}
