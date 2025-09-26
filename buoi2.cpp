#include <iostream>
using namespace std;
class Line
{
public:
    int getLeght(void);
    Line(int len);
    Line(const Line &obj);
    ~Line();

private:
    int *ptr;
};
Line::Line(int len)
{
    cout << "goi constructor." << endl;
    ptr = new int;
    *ptr = len;
}
Line::Line(const Line &obj)
{
    cout << "goi copy constructor." << endl;
    ptr = new int;
    *ptr = *obj.ptr;
}
Line::~Line(void)
{
    cout << "Giai phong bo nho!." << endl;
}
int Line::getLeght(void)
{
    return *ptr;
}
void display(Line obj)
{
    cout << "Chieu dai cua Line:" << obj.getLeght() << endl;
}
int main()
{
    Line line1(10);
    Line line2 = line1;
    display(line1);
    display(line2);
}