#include<iostream>
using namespace std;

int ucln(int a, int b)
{
    if (b == 0) return a;
    return ucln(b, a % b);
}

int main()
{
    int ts, ms;
    cin >> ts >> ms;

    while (ms == 0)
    {
        cout << "nhap sai, moi nhap lai: ";
        cin >> ts >> ms;
    }

    cout << "phan so sau khi rut gon la: ";
    cout << ts / ucln(ts, ms) << "/" << ms / ucln(ts, ms);

    return 0;
}