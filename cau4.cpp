#include<iostream>
using namespace std;
bool namnhuan(int y)
{
	if ((y % 4 == 0 && y % 100 != 0) || y % 400 == 0) return true;
	return false;
}
int songaycuathang(int m, int y)
{
	switch (m)
	{
	case 1: case 3: case 5: case 7: case 8: case 10: case 12:
		return 31;
	case 4: case 6: case 9: case 11:
		return 30;
	case 2:
		if (namnhuan(y)) return 29;
		else return 28;
	}
	return 0;
}
bool hople(int d, int m, int y)
{
	if (y < 0 || m < 1 || m>12) return false;
	if(d<1|| d>songaycuathang(m,y)) return false;
		return true;
}
int main()
{
	int d, m, y;
	do
	{
		cout<<"nhap ngay thang nam (dd mm yyyy): ";
		cin>>d>>m>>y;
		if(!hople(d,m,y))
		{
			cout << "nhap sai vui long nhap lai" << endl;
		}
	} while (!hople(d, m, y));
	d++;
	if (d > songaycuathang(m, y))
	{
		d = 1;
		m++;
		if (m > 12)
		{
			m = 1;
			y++;
		}
	}
	cout << "ngay tiep theo la: ";
	cout << d << "/" << m << "/" << y;
	return 0;
}
