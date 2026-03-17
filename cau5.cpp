#include<iostream>
#include<string>
using namespace std;
int main()
{
	string name;
	double diemtoan, diemvan;
	cout << "nhap ten: ";
	getline(cin, name);
	cout << "Nhap diem toan: ";
	cin >> diemtoan;
	cout << endl;
	while(diemtoan<0||diemtoan>10)
	{
		cout << "Nhap sai diem toan hay nhap lai: " << endl;
		cout << "Nhap diem toan: ";
		cin >> diemtoan;
		cout << endl;
	}
	cout << "Nhap diem van: ";
	cin >> diemvan;
	cout << endl;
	while (diemvan < 0 || diemvan>10)
	{
		cout << "Nhap sai diem van hay nhap lai: " << endl;
		cout << "Nhap diem van: ";
		cin >> diemvan;
		cout << endl;
	}
	double dtb;
	dtb = (diemtoan + diemvan) / 2;
	cout << "Diem trung binh la: " << dtb;
}