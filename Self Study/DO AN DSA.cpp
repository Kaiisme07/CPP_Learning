#include <iostream>
using namespace std;

//vattu
struct vattu{
	char MAVT[11];
	string TENVT, DVT;
	int slt;};

struct nodetree{
	vattu data;
	nodetree *pleft = NULL;
	nodetree *pright = NULL;};
	
		typedef nodetree* TREE;


// Nhan vien
struct nhanvien{
	string MANV;
	string HO, Ten, Phai;
	nodeHoaDon *dshd = NULL;};
	
struct ds_nhanvien{
	int n;
	nhanvien *ds[500];};


// HOADON
struct HoaDon{
	char SoHD[21];
	string nlhd;
	char loai;
	nodeCT_HOADON *dscthd = NULL; };

struct nodeHoaDon{
	HoaDon data;
	nodeHoaDon *next = NULL; };
		typedef nodeHoaDon* nodehd;


// CT HOADON
struct CT_HOADON{
	string MAVT;
	int sl;
	double dongia;
	double VAT;	};

struct nodeCT_HOADON{
	CT_HOADON data;
	nodeCT_HOADON *next = NULL;	};
		typedef nodeCT_HOADON* nodecthd;

void khoitaocay(TREE &t){
	t = NULL;}

void makenodevattu(vattu data){
	TREE p = new nodetree;
		
}

void themvattu(TREE &t){
	if (t == NULL){
		t = new nodetree;
		cout <<"Nhap ma vat tu: "; 		cin >> t->data.MAVT;
		cout <<"Nhap ten vat tu: ";		cin >> t->data.TENVT;
		cout <<"Nhap don vi tinh: ";	cin >> t->data.DVT;
		cout <<"Nhap so luong ton: "; 	cin >> t->data.slt;
		t -> pleft = NULL;
		t ->pright = NULL;
	}
	else{
		cout <<"Nhap ma vat tu: "; string mavt; cin >> mavt;
		if ( mavt < t->data.MAVT ){
			themvattu(t->pleft);
		}
		else if (mavt > t->data.MAVT){
			themvattu(t->pright);
		}
	}
}	
	int main(){
		
		return 0;
	}
