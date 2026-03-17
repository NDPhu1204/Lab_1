#include<iostream>
using namespace std;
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

    cout << "phan so lon nhat la: ";
    if (float(t1 * m2)/float(m1*m2) >= float(t2 * m1)/float(m2*m1))
        cout << t1 << "/" << m1;
    else cout << t2 << "/" << m2;
    return 0;
}