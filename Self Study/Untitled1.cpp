#include <iostream>
#include <queue>

using namespace std;
	
	struct node{
		int data;
		node *pleft;
		node *pright;
	};
	
// ========= Phan 1: Khoi tao va them node ============

	void khoitaocay(node *&t){
		t = NULL;
	}
	
	node * makenode(int x){
		node* p = new node;
		p->data = x;
		p->pleft = NULL;
		p->pright = NULL;
			return p;
	}
	
	void themnodevaocay(node *&t, int x){
		if ( t == NULL){
			t = makenode(x);
		}
		
		else {
			if ( x < t->data){
				themnodevaocay(t->pleft, x);
			}
			else if ( x > t->data ){
				themnodevaocay(t->pright, x);
			}
			else{
				return;
			}
		}
	}
	
	
	// ========= Phan 2: Duyet cay ============

	
	void NLR(node *t){
		if ( t == NULL)
		{
			return;
		}
		else
		{
			cout << t->data <<" ";
			NLR(t->pleft);
			NLR(t->pright);
		}
	}
	
	void LNR(node *t){
		if( t == NULL) return;
		else{
			LNR(t->pleft);
			cout << t->data << " ";
			LNR(t->pright);
		}
	}
	
	void LRN(node *t){
		if( t == NULL) return;
		else {
			LRN(t->pleft);
			LRN(t->pright);
			cout << t->data << " ";
		}
	}
	
	void NRL(node *t){
		if( t == NULL) return;
		else {
			cout << t->data << " ";
			NRL(t->pright);
			NRL(t->pleft);
		}
	}
	
	void RNL(node *t){
		if( t == NULL) return;
		else {
			RNL(t->pright);
			cout << t->data << " ";
			RNL(t->pleft);
		}
	}
	
	void RLN(node *t){
		if( t == NULL) return;
		else {
			RLN(t->pright);
			RLN(t->pleft);
			cout << t->data << " ";
		}
	}
	
void duyettheotang(node *t){
	if( t == NULL) return;
	else{
		queue <node*> q;
		q.push(t);
			while(!q.empty()){
				node *p = q.front();
				q.pop();
				
				cout << p->data <<" ";
				
				if( p->pleft != NULL){
					q.push(p->pleft);
				}
					
				if( p->pright != NULL){
					q.push(p->pright);
				}
			}	
	}
}
	
	// ========= Phan 3: Tim Kiem ============

	
	node *TimNodeXDeQuy(node *t, int x){
		if (t == NULL){
			cout <<"Khong co x" << endl;
			return NULL;
		}
		else{
			if (x < t->data){		
				return TimNodeXDeQuy(t->pleft, x);	
			}
			else if(x > t->data){
				return TimNodeXDeQuy(t->pright, x);
			}
			else if(x == t->data){
				return t;
			}	
	}	
}
	
	node * TimNodeX0DeQuy(node *t, int x){
			while(t != NULL && x != t->data){
				if(x < t->data){
					t = t->pleft;
				}
				else if (x > t->data){
					t = t->pright;
				}
			} 
			if ( t == NULL){
				cout <<"khong ton tai x trong cay" << endl;
				return NULL;
			}
			cout << "Ton tai X trong cay" << endl;
			return t;
		}
		
	
	int TimMaxDeQuy(node *t){
		if (t == NULL) return 0;
		else if(t->pright == NULL){
			return t->data;
		}
		else{
			return TimMaxDeQuy(t->pright);
		}
	}
	
	int TimMax0deQuy(node *t){
		if(t == NULL) return 0;
		while (t->pright != NULL){
			t = t->pright;
		}
		return t->data;
}
	
	
	
	int TimMinDeQuy(node *t){
		if (t == NULL) return 0;
		if(t->pleft == NULL){
			return t->data;
		}
		else{
			return TimMinDeQuy(t->pleft);
		}
	}
	
	int TimMin0deQuy(node *t){
		if (t == NULL) return 0;
		while (t->pleft != NULL){
			t = t->pleft;
		}
		return t->data;
	}
	
	
	void checktontaiDeQuy(node *t, int x){
		if(t == NULL) {
			cout << "Khong ton tai! " << endl;
			return;}
		
		else{
			if(x < t->data){
				 checktontaiDeQuy(t->pleft, x);	
			}
			else if(x > t->data){
				 checktontaiDeQuy(t->pright, x);
			}
			else if(x == t->data){
				cout << "Co ton tai" << endl;
			}
		}
		
	}
	
	void checktontai0DeQuy(node *t, int x){
		while(t != NULL){
			if (x < t->data){
				t = t->pleft;
			}
			else if (x > t->data){
				t = t->pright;
			}
			else if(x == t->data){
				cout << "Ton tai"<<endl;
				return;
			}
		} cout <<"Khong ton tai" << endl;	
	}
	
	
	
	// ========= Phan 4: Thong ke cay ============
	
	int Demtongsonode2(node *t){
		if(t == NULL) return 0;
		else{
			return 1 + Demtongsonode2(t->pleft) + Demtongsonode2(t->pright);
		}		
	}

	
	int DemNodeLa(node *t){
		if (t == NULL){
			return 0; 
		}
		else if(t->pleft == NULL && t->pright == NULL){
			return 1;
		}	
		else {
			return 0 + DemNodeLa(t->pleft)
					 + DemNodeLa(t->pright);
		}
	}
	
	int DemNode1Con(node *t){
		if (t == NULL){
			return 0; 
		}
		else if((t->pleft != NULL && t->pright == NULL) ||
		 		(t->pleft == NULL && t->pright != NULL)){
			return 1 + DemNode1Con(t->pleft)
					 + DemNode1Con(t->pright);
		}		
		else {
			return 0 + DemNode1Con(t->pleft)
					 + DemNode1Con(t->pright);
		}
	}
	
	
	int DemNode2Con(node *t){
		if(t == NULL) return 0;
		
		else if((t->pleft != NULL && t->pright == NULL) ||
		 		(t->pleft == NULL && t->pright != NULL)){
			return 0;
		}
		
		else if(t->pleft == NULL && t->pright == NULL){
			return 0;
		}
		
		else {
			return 1 + DemNode2Con(t->pleft)
					 + DemNode2Con(t->pright);
		}
	}
	
	int TongGiaTriAllNode(node *t){
		if (t == NULL) return 0;
		else{
			return t->data + TongGiaTriAllNode(t->pleft)
						   + TongGiaTriAllNode(t->pright);
			
		}
	}
	
//	int TinhChieuCaoCay(node *t){
//		if(t == NULL) return 0;
//		else{	
//			TinhChieuCaoCay(t->pleft);
//			TinhChieuCaoCay(t->pright);
//		}
//	}
	
	int SoNodeChan(node *t){
		if (t == NULL) return 0;
		else if (t->data % 2 == 0){
			return 1 + SoNodeChan(t->pleft) + SoNodeChan(t->pright);
		}
		else if(t->data % 2 != 0){
			return 0 + SoNodeChan(t->pleft) + SoNodeChan(t->pright);
		}
	}
	
	int SoNodeLonHonX(node *t, int x){
		if ( t == NULL) return 0;

		else if (x > t->data || x == t->data){
			return 0 + SoNodeLonHonX(t->pleft) + SoNodeLonHonX(t->pright);
		}
		else if (x < t->data){
			return 1 + SoNodeLonHonX(t->pleft) + SoNodeLonHonX(t->pright);
		}
	}
	
	
	
	// ========= Phan 5: Tim kiem nang cao ============
	node * TimNodeLonThu2(node *t){
		if (t == NULL) return NULL;
		
		else if (t->pleft == NULL && t->pright == NULL) return NULL;
		
		else if (t->pright == NULL && t->pleft != NULL){
			node *p = t->pleft;
				while (p->pright != NULL){
					p = p->pright;	
				}
				return p;
			}
		
		
		else{
			node *c = t;
			node *b = NULL;
			while (c->pright != NULL){
				b = c;
				c = c->pright;
			}
			if (c->pleft == NULL){
				return b;
			}
			else{
				b = c->pleft;	
				while(b->pright != NULL){
					b = b->pright;
				}
				return b;
			}
		}
		
	}

	
	node *TimNodeNhoThu2(node *t){
		if (t == NULL) return NULL;
		if (t->pleft == NULL && t->pright == NULL) return NULL;
		else if (t->pleft == NULL && t->pright != NULL){
			node *b = t->pright;
				while (b->pleft != NULL){
					b = b->pleft;
				}
				return b;
		}
		else {
			node *c = NULL;
			node *b = t->pleft;
			while (b->pleft != NULL){
				c = b;
				b = b->pleft;
			}
			if (b->pright == NULL){
				return c;
			}
			else{
				b = b->pright;
				while(b->pleft != NULL){
					b = b->pleft;
				}
				return b;
			}
		}
		
	}
	

	
	int main(){
	}
