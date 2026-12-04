#include <iostream>
using namespace std;

//===================Danh sach CTHD===================
	struct cthd{
		string mavt;
		float soluong;
		float dongia, VAT;
	};
	struct nodecthd{
		cthd info;
		nodecthd *next = NULL;
	};
		typedef nodecthd CT_HOADON;
		
	
//=================Danh sach hoa don==================
	struct hoadon{
		char sohd[20];
		string ngaylaphd;
		char loai;
		CT_HOADON* dscthd = NULL;
	};
	struct nodehd{
		hoadon info;
		nodehd *next = NULL;
	};
		typedef nodehd HOADON;
	

//=================Danh sach Vat tu==================
	struct vattu{
		char mavt[10];
		string tenvt, dvt;
		float soluongton;
	};
	struct nodeVT{
		vattu info;
		nodeVT *pleft = NULL;
		nodeVT *pright =NULL;
	};
	typedef nodeVT VAT_TU;
	VAT_TU*root = NULL;
	
	
//==================Danh sach nhan vien===============
	struct nv{
		string manv, ho, ten, phai;
		HOADON *dshd = NULL;
	};
	struct ds_nv{
		nv *ds[500];
	};
	typedef ds_nv DS_NV;
	
	 


	
	int main(){
		
		
		return 0;
	}
