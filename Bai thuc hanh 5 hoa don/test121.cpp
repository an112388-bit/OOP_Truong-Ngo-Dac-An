#include<bits/stdc++.h>
using namespace std;
class hoadon;
class khachhang{
	string makh;
	string hoten;
	string diachi;
	string sdt;
	public:
		void nhap();
		void xuat();
		khachhang(){
			makh="";hoten="";diachi="",sdt="";
		};
		friend hoadon;
};
void khachhang::nhap(){
	cout<<"Nhap ma kh:   ";
	cin>>makh;
	cout<<"Nhap ho ten khach hang:   ";
	cin>>hoten;
	cout<<"Nhap dia chi khach hang:  ";
	cin>>diachi;
	cout<<"Nhap so dien thoai:       ";
	cin>>sdt;
}
void khachhang::xuat(){
	cout<<"Ma khach hang   :    "<<makh<<endl;
	cout<<"Ten khach hang  :    "<<hoten<<endl;
	cout<<"SDT             :    "<<sdt<<endl;
	cout<<"Dia chi         :    "<<diachi<<endl;
}
class mathang{
	string mamh;
	string tenmh;
	int soluong;
	double giaban;
	public:
		void nhapmh();
		void xuatmh();
		mathang();
		double thanhtien();
		string getTenhang();
		friend hoadon;
};
double mathang::thanhtien(){
	return soluong*giaban;
}
string mathang::getTenhang(){
	return tenmh;
}
void mathang::nhapmh(){
	cout<<"Nhap ma mat hang:";
	cin>>mamh;
	cout<<"Nhap ten mat hang:";
	cin>>tenmh;
	cout<<"Nhap so luong hang:";
	cin>>soluong;
	cout<<"Nhap gia ban";
	cin>>giaban;
	
}
void mathang::xuatmh(){
	cout<<"Ma mat hang            :    "<<mamh<<endl;
	cout<<"Ten mat hang           :    "<<tenmh<<endl;
	cout<<"So luong               :    "<<soluong<<endl;
	cout<<"Gia ban moi sp(VND)    :    "<<giaban<<endl;
}	

mathang::mathang(){
	mamh="";tenmh="";soluong=0;giaban=0;
}
class hoadon{
	string mahd;
	string ngay_lap_hd;
	khachhang kh;
	int slmh;
	mathang mh[100];
	public:
		void xuat();
		hoadon();
		void nhap();
		double tongtien();
		void sxep();
		void timkiem();
		
};
void hoadon::timkiem(){
	string mhct;
	cout<<"Nhap ma hang can tim: ";
	cin>>mhct;
	for(int i=0;i<slmh;i++){
		if(mh[i].tenmh==mhct){
			mh[i].xuatmh();
		}
	}
}
hoadon::hoadon(){
	mahd="";ngay_lap_hd="";slmh=0;
}
void hoadon::sxep(){
	for(int i=1;i<slmh;i++){
		for(int j=i+1;j<=slmh;j++){
			if(mh[i].getTenhang()>mh[j].getTenhang()){
				swap(mh[i],mh[j]);
			}
		}
	}
}
void hoadon::nhap(){
	cout<<"Nhap ma hoa don:";
	cin>>mahd;
	cout<<"Nhap ngay lap hd:";
	cin>>ngay_lap_hd;
	kh.nhap();
	cout<<"Nhap so mat hang";
	cin>>slmh;
	if(slmh<100){
		for(int i=1;i<=slmh;i++){
			cout<<"Nhap mat hang thu "<<i<<"\n";
			mh[i].nhapmh();
		}}
	else{
		cout<"Dat gioi han so luong mat hang co trong 1 don";
	}	
	}
double hoadon::tongtien(){
	double tong=0;
	for(int i=1;i<=slmh;i++){
		tong+=mh[i].thanhtien();
	}
	return tong;
}
void hoadon::xuat(){
	cout<<"\n*******************************************************\n";
	cout<<"                           Hoa don ban hang              \n";
	cout<<"*********************************************************\n";
	cout<<"Ma hoa don : "<<mahd<<"\n";
	cout<<"Ngay lap hoa hon : "<<ngay_lap_hd<<"\n";
	cout<<"                     Thong tin khach hang                \n";
	cout<<"---------------------------------------------------------\n";
	kh.xuat();
	cout<<"                     Thong tin mat hang                  \n";
	cout<<"_________________________________________________________\n";	
	sxep();
	for(int i=1;i<=slmh;i++)
		mh[i].xuatmh();
}

int main(){
	int n;
	cout<<"Nhap so luong hoa don";
	cin>>n;
	hoadon hd[n];
	hd[0].nhap();
	hd[0].xuat();
	hd[0].timkiem();
}


	


