#include<iostream>
#include<string>
using namespace std;
class NV{
	string ten, ma;
	float hsl;
	int pc;
	public:
		NV();
		NV(string ten, string ma, float hsl, int pc);
		virtual void nhap();
		virtual void in();
		float tinh_luong();
};
NV::NV(): ten(""), ma(""), hsl(0.0), pc(0) {}
NV::NV(string ten, string ma, float hsl, int pc): ten(ten), ma(ma), hsl(hsl), pc(pc) {}
void NV::nhap(){
	cout << "Nhap ten - ma - hsl - pc:" << endl;
	cin >> ten >> ma >> hsl >> pc;
}
void NV::in(){
	cout << "Ten nv:" << ten << endl;
	cout << "Ma nv:" << ten << endl;
	cout << "He so luong:" << ten << endl;
	cout << "Phu cap:" << ten << endl;
}
float NV::tinh_luong(){
	return hsl * 2340 + pc;
}
class CB : public NV{
	string cv;
	int pccv;
	public:
		CB();
		CB(string cv, int pccv);
		void nhap();
		void in();
		float tinh_luong();
};
CB::CB() : cv(""), pccv(0) {}
CB::CB(string cv, int pccv) : cv(cv), pccv(pccv) {}
void CB::nhap(){
	NV::nhap();
	cout << "Nhap chuc vu - pccv:" << endl;
	cin >> cv >> pccv;
}
void CB::in(){
	NV::in();
	cout << "Chuc vu:" << cv << endl;
	cout << "Phu cap chuc vu:" << pccv << endl;
}
int main(){
	int n;
	NV *a[100];
	cout << "Nhap so nhan su:";
	cin >> n;
	for (int i=0; i<n; i++){
		a[i] = new CB();
		a[i]->nhap();
	}
	cout << "------------------------" <<endl;
	for (int i=0; i<n; i++){
		a[i]->in();
		cout << "------------------------" <<endl;
	}
}
