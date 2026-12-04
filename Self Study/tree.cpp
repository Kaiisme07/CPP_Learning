#include <iostream>
#include <cstdlib>

using namespace std;
	
	struct node{
		int data;
		node *pleft;
		node *pright;
	};
	
	void khoitaocay(node *&t){
		t = NULL;
	}
	
	void themnodevaocay (node *&t, int x){
		if (t == NULL){
			t = new node;
			t -> data = x;
			t -> pleft = NULL;
			t->pright = NULL;
		}	
		else{	
			if (x > t->data){
			themnodevaocay(t->pright, x);
		}
			else if(x < t->data){
			themnodevaocay(t->pleft, x);
		}
	}
}
	
	void NLR (node *t){
		if (t != NULL){
			cout << t->data << " ";
			NLR(t->pleft);
			NLR(t->pright);
		}
	}
	
	void NRL(node *t){
		if (t != NULL){
		cout << t->data << " ";
		NRL(t->pright);
		NRL(t->pleft);
	}
}
	
	void RNL(node *t){
		if (t!= NULL){
			RNL(t->pright);
			cout << t->data << " ";
			RNL(t->pleft);
		}
	}
	  
	void LNR (node *t){
		if (t!= NULL){
			LNR(t->pleft);
			cout << t->data << " ";
			LNR(t->pright);
		}
	}
	  
	void RLN (node *t){
		if(t!= NULL){
			RLN(t->pright);
			RLN(t->pleft);
			cout << t->data << " ";
		}
	} 
	
	void LRN (node *t){
		if ( t != NULL){
			LRN(t->pleft);
			LRN(t->pright);
			cout << t->data << " ";
		}
	}
	
	node *timkiem (node *t ,int x){
		if (t == NULL)
		{
			return NULL;
		}
		
		else{
			if (x < t->data){
				timkiem(t->pleft, x);
			}	
			else if(x > t->data){
				timkiem(t->pright, x);
			}
			else if( x == t->data)
				return t;
		}
	}
	
	void xuatcacnodeco2con(node *t){
		if(t != NULL){
			if (t->pleft != NULL && t->pright != NULL){
				cout << t->data << " ";
			}
			xuatcacnodeco2con(t->pleft);
			xuatcacnodeco2con(t->pright);
		}
	}
	 
	void xuatcacnodeco1con(node *t){
		if(t != NULL){
			if ((t->pleft != NULL && t->pright == NULL) || (t->pright != NULL && t->pleft == NULL)){
				cout << t->data << " ";
			}
			xuatcacnodeco1con(t->pleft);
			xuatcacnodeco1con(t->pright);
		}
	} 
	
	void xuatcacnodela(node *t){
		if(t != NULL){
			if(t->pleft == NULL && t->pright == NULL){
				cout << t->data << " ";
			}
			xuatcacnodela(t->pleft);
			xuatcacnodela(t->pright);
		}
	}
	
	// cach 1: 
	int Max = INT_MIN;
	void timnodemax(node *t){
		if(t != NULL){
		if (Max < t->data){
			Max = t->data;
		}	
		timnodemax(t->pleft);
		timnodemax(t->pright);
		cout << Max << endl;
	}
	}
	
	
	//cach 2: tong quat ( dung duoc cho tat ca kieu du lieu)
	int timmax(node *t){
		if (t->pright == NULL){
			return t->data;
		} 
//		if (t->pleft == NULL && t->pright == NULL){
//			return t->data;
//		}
//		
//		int max = t->data;
//		if (t->pleft != NULL){
//			int left = timmax(t->pleft);
//			if (max < left){
//				max = left;
//			}
//		}
//	
//		if (t->pright != NULL){
//			int right = timmax(t->pright);
//			if (max < right){
//				max = right;
//			}
//		}
//		
		return timmax(t->pright);
	}
	
	void xoanode(node *&t, int x){
		if(t == NULL){
			return;
		}
		else{
			if      ( x < t->data){
				xoanode(t->pleft, x);
			}
			else if (x > t->data){
				xoanode(t->pright, x);
			}
			else{
				node *X = t;
				if(t->pleft == NULL){
					t = t->pright;
				}
				else if (t->pright == NULL){
					t = t->pleft;
				}
				delete X;
			}
		}
	}
	
	
	void menu(node *&t){
		int lc; 
		do{
		
		cout << "---------------Menu---------------" << endl;
		cout << "1. Nhap du lieu cay " << endl;
		cout << "2. Xuat du lieu cay  " << endl;
		cout << "3. Tim kiem so nguyen trong cay" << endl;
		cout << "4. Xuat cac node co 2 con " << endl;
		cout << "5. Xuat cac node co 1 con " << endl;
		cout << "6. Xuat cac node la (ko co con nao) " << endl;
		cout << "7. Tim node max " << endl;
		cout << "8. Xoa node co 1 con va node la" << endl;
		
		cout << "0. Thoat ! " << endl;
		cout << "----------------------------------" << endl;
	
		cout << "Nhap lua chon cua ban: "; 
		
		
		
		cin >> lc;
		switch (lc){
		
		default:
			cout << "Loi! vui long nhap lai! " << endl;
			break;
			
		case 0:
			cout << "Thoat ! ";
			return;
		
		case 1: 
			cout << "Nhap so nguyen x: "; int x; cin >> x;
			themnodevaocay(t, x);
			break; 
			
		case 2:
			int c;  cout <<"Ban muon duyet theo cach nao ?" << endl;
				cout <<"1. Node Left Right" << endl;
				cout <<"2. Node Right Left" << endl;
				cout <<"3. Right Node Left" << endl;
				cout <<"4. Left Node Right" << endl;
				cout <<"5. Right Left Node" << endl;
				cout <<"6. Left Right Node" << endl;
				cin >> c;
				switch(c){
					case 1:
						NLR(t);
						break;
					case 2:
						NRL(t);
						break;
					case 3:
						RNL(t);
						break;
					case 4:
						LNR(t);
						break;
					case 5:
						RLN(t);
						break;		
					case 6:
						LRN(t);
						break;
					default:
						cout <<"Loi !" << endl;
						break;		
		}
			break; 
			
			case 3:{
				cout << "Nhap so nguyen ban muon tim: ";
				int a; cin >> a;
				node *p = timkiem(t, a);
					if(p == NULL){
						cout << "Ko ton tai so nguyen nay! \n";
					}
					else{
						cout << "Co ton tai! \n";
						cout << p->data << endl;
					}
				break;}
			
			case 4:
				xuatcacnodeco2con(t);
				break;
				
			case 5:
				xuatcacnodeco1con(t);
				break;
				
			case 6:
				xuatcacnodela(t);
				break;
				
			case 7:
				cout << timmax(t);
				break;
			case 8:{
				int x;
				cout << "Nhap node muon xoa: "; cin >> x;
				xoanode(t, x);
				break;}
			} 
				
			cout << endl;
			system("pause");
			system("cls");
		}while (lc != 0);
		
}

	

	int main(){
		node *t; 
		khoitaocay(t);
		menu(t);
		return 0;
	}
