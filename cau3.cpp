#include<iostream>
using namespace std;
void tongps(int a1, int b1, int a2, int b2)
{
    int msc = b1 * b2;
    int tsc = a1 * b2 + a2 * b1;
    cout << tsc << "/" << msc;
}
void hieups(int a1, int b1, int a2, int b2)
{
    int msc = b1 * b2;
    int tsc = a1 * b2 - a2 * b1;
    cout << tsc << "/" << msc;
}
void tichps(int a1, int b1, int a2, int b2)
{
    int msc = b1 * b2;
    int tsc = a1 *a2;
    cout << tsc << "/" << msc;
}
void thuongps(int a1, int b1, int a2, int b2)
{
    int msc = b1 * a2;
    int tsc = a1 * b2;
    cout << tsc << "/" << msc;
}
int main()
{
    int t1, m1, t2, m2;
    cout << "nhap phan so thu nhat: ";
    cin >> t1 >> m1;
    cout << "nhap phan so thu hai: ";
    cin >> t2 >> m2;
    while (m1 == 0 || m2 == 0)
    {
        cout << "nhap sai, moi nhap lai: ";
        cout << "nhap phan so thu nhat: ";
        cin >> t1 >> m1;
        cout << "nhap phan so thu hai: ";
        cin >> t2 >> m2;
    }
    cout << "tong hai phan so la: ";
    tongps(t1, m1, t2, m2);
    cout << endl;
    cout << "hieu hai phan so la: ";
    hieups(t1, m1, t2, m2);
    cout << endl;
    cout << "tich hai phan so la: ";
    tichps(t1, m1, t2, m2);
    cout << endl;
    cout << "thuong hai phan so la: ";
    thuongps(t1, m1, t2, m2);
}