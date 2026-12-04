#include <iostream>
using namespace std;

	struct sinhvien{
		string masv, hoten, gt, ns;
		float dtb;
	};

	struct node{
		sinhvien info;
		node *next = NULL;	
	};
	
	void khoitaods(node *&x){
		x = NULL;
	}
	
	node *makenode(){
		sinhvien x;
		cout << "Nhap ma sinh vien: "; 	  cin >> x.masv;
		cout << "Nhap ho va ten: "; 	  cin.ignore(); getline(cin, x.hoten);
		cout << "Nhap gioi tinh: "; 	  cin >> x.gt;
		cout << "Nhap nam sinh: "; 		  cin >> x.ns;
		cout << "Nhap diem trung binh: "; cin >> x.dtb;
		node *p = new node;
		p->info = x;
			return p;
	}
	
	void insertFirst (node *&x){
		if (x == NULL){
			x = makenode();
		}
		else{
			node* p = makenode();
			p->next = x;
			x = p;
		}
	}
	
	void insertLast (node *&x){
		if ( x == NULL){
			x = makenode();
		}
		else{
			node *p = x;
			while (p->next != NULL){
				p = p->next;
			}
			node *tmp = makenode();
			p->next = tmp;
		}
	}
	
	void deleteFirst (node *&x){
		if(x == NULL){
			return;
		}
		else{
			node *t = x;
			x = x->next;
			delete t;
		}
	}
	
	void deleteLast (node *&x){
		if(x == NULL){
			return;
		}
		else{
			node *truoc = NULL; node* sau  = x;
			while(sau->next != NULL){
				truoc = sau;
				sau = sau->next;
			}
			if(truoc == NULL){
				x = NULL;
				delete sau;
				return;
			}
			truoc->next = NULL;
			delete sau;
		}
	}
	
	void xuat(node *x){
		while (x != NULL){
			cout << x->info.masv << " " << x->info.hoten << " " << x->info.gt <<" " << x->info.ns <<" " << x->info.dtb << endl;
			x = x->next;
		}	
	}
	
	int dem(node *x){
		int cnt = 0;
		while (x != NULL){
			cnt++;
			x = x->next;
		}
		return cnt;	
	}
	
	void search(node *x){
		string masv; cout << "Nhap ma sinh vien ban muon tim: "; cin >> masv;
		while (x != NULL){
			if ( masv == x->info.masv){
				cout << x->info.masv << endl;
				return;	
			}
				x = x->next;
		}
		cout << "Ma sinh vien khong ton tai! " << endl;	
	}
	
	void Xoatheoma(node *&x){
		string ma; cout << "Nhap ma sinh vien muon xoa: "; cin >> ma;
		node *truoc = NULL;
		node *sau   = x;
			while (sau != NULL){
				if (ma == sau->info.masv){
					if (truoc == NULL){
						x = sau->next;
						delete sau;
						return;
					}
					else {
						truoc->next = sau->next;
						delete sau;
						return;	
					}
				}
				truoc = sau;
				sau = sau->next;
			} cout << "Khong tim thay sinh vien" << endl;	
	}


	void update(node *x){
		string ma; cout << "Nhap ma sinh vien muon thay doi: "; cin >> ma;
		node *p = x;
		while (p != NULL){
			if (ma == p->info.masv){
				cout <<"Ban muon thay doi gi?" << endl;
				cout <<"1. masv" << endl << "2. hoten" << endl << "3. gt" 
				<< endl <<"4. Ns" << endl << "5. dtb" << endl; 
				int lc; cout << "Chon: "; cin >> lc;
					switch (lc){
						
				case 1:{
					bool pass = 0;
					
					while(pass == 0){
					
					node *t = x;
					
					cout <<"Nhap ma sinh vien moi: ";
					string mamoi; cin >> mamoi;
										
					pass = 1;
					
						while(t != NULL && t != p){// vong lap check trung 
							if ( mamoi == t->info.masv){
								pass = 0;
								cout << "Ma bi trung, vui long nhap lai ma moi: ";
								break;
							}
							
							t = t->next;
				}
				if (pass == 1){
					p->info.masv = mamoi;
				}
			}
				return;	
			} 
			
			
				case 2:
				    cin.ignore();
					getline(cin, p->info.hoten);
					return;
				case 3:
					cin >> p->info.gt;
					return;
				case 4:
					cin >> p->info.ns;
					return;
				case 5:
					cin >> p->info.dtb;
					return;		
				default:
					cout <<" Chon sai roi !" << endl;
						return;
			}
		}
		p = p->next;
	}
}
	
		void sapxep(node *x){
			node *p = x;
			node *q;
			for (p; p != NULL ;p = p->next){
				for (q = p->next; q != NULL; q = q->next ){
					if (p->info.dtb > q->info.dtb){
						sinhvien tmp;
						tmp = q->info;
						q->info = p->info;
						p->info = tmp;
					}
				}
			}
		}

	int main(){
		node *x;
		khoitaods(x);
		cout <<"insert first" << endl; insertFirst(x);
		cout << "insert last " << endl; insertLast(x);
		cout <<"Xuat " << endl; xuat(x);
		cout << "So luong sinh vien: " << dem(x);
		return 0;
	}
