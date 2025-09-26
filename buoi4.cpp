#include <iostream>
#include <stack>
using namespace std;
// LIFO: last int first out
// push
// pop
// top
// size
// empty
// có độ phức tạp là O(1)
// ứng dụng để chuyển từ hệ khác sang hệ nhị phân
int main()
{
    stack<int> st;
    st.push(1);
    st.push(2);
    st.push(3);
    cout << st.top() << endl;
    st.pop();
    cout << st.top() << endl;
    cout << st.size() << endl;
    st.pop();
    st.pop();
    if (st.empty())
    {
        cout << "empty" << endl;
    }
}