#include <iostream>
using namespace std;

int main()
{
    int n = 12;
    int a[12] = {1, 2, 3, 2, 3, 3, 5, 4, 4, 4, 4, 2};
    int dem = 1, res = 1;
    for (int i = 1; i < n; i++)
    {
        if (a[i] != a[i - 1])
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
    // Chú ý cập nhật dãy con dài nhất kết thúc tại A[n - 1]
    if (dem > res)
    {
        res = dem;
    }
    cout << "Day con lien ke khac nhau dai nhat : " << res << endl;
    return 0;
}