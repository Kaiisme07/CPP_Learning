#include <iostream>
using namespace std;
struct node{
	int data;
	node *next = NULL;
};
	void nhap(node *p){
		cin >> p->data;
	}
	void in(node *p){
		cout << p->data << endl;
	}
	
	void inall(node *a){
		int cnt = 0;
		while(a != NULL){
			cnt++;
			cout << a->data << " ";
			a = a->next;
		}
		cout << endl;
	}
	node* makenode (int x){
		node *tmp = new node;
		tmp -> data = x;
		return tmp;
	}
	int Size(node*a){
		int cnt = 0;
		while(a!=NULL){
			a=a->next;
			cnt++;
		} return cnt;
	}
	
	void insertfirst(node*&a, int x){
		node *tmp = makenode(x);
		if(a == NULL){
			a = tmp;
		}
		else {
			tmp->next = a;
			a = tmp;
		}
	}
	void insertlast(node *&a, int x){
		node *tmp = makenode(x);
		if(a == NULL){
			a = tmp;
		}
		else{
			node *p = a;
			while(p->next != NULL){
				p = p->next;
			}
			p->next = tmp;
		}
	}
	void insertmiddle(node *&a, int x){
		int n = Size(a);
		int pos;
		cout << "Vi tri muon chen: "; cin >> pos;
		if( pos <= 0 || pos > n+1){
			cout << "Vi tri k hop le!"; return;
		}
		else if (pos == 1){
			insertfirst(a, x);
		}
		else if (pos == n+1){
			insertlast(a, x);
		}
		else {
			int cnt=1;
			node*p = a;
			while(cnt != pos-1){
				 p = p->next;
				 cnt++;
			}
			node*t = makenode(x);
			t->next = p->next;
			p->next = t;
		}
	}
	void deletefirst(node *&a){
		if(a == nullptr) return;
		a = a->next;
	}
	
	void deletelast(node *&a){
		if (a == nullptr) return;
		node *truoc = NULL; node *sau = a;
		while(sau->next != NULL){
			truoc = sau;
			sau = sau->next;
		}
		if(truoc == NULL){
			a = NULL;
		}
		else{
			truoc->next = NULL;
		}
	}
	
	void deletemiddle(node *&a, int pos){
		if(pos <= 0 || pos > Size(a)) return;
		node *truoc = NULL;
		node *sau = a;
		for(int i = 1; i < pos; i++){
			truoc = sau;
			sau = sau ->next;
		}
		if(truoc == NULL){
			a = a->next;
		}
		else{
		truoc->next = sau->next;
	}
}
	void sapxep(node *&a){
		for(node *p = a; p->next != NULL; p = p->next){
			node *min = p;
				for(node *q = p->next; q != NULL; q = q->next){
					if (min->data > q->data)
						min = q;}
					int tmp = min->data;
					min -> data = p->data;
					p ->data = tmp;
		}
	}
	
	int main(){
		node *x = makenode(2);
		node *y = makenode(3);
		node *z = makenode(4);
		x->next = y;
		y->next = z;
		insertfirst(x, 1); cout <<"them 1 vao dau: ";
		inall(x);
		insertlast(x,5); cout <<"them 5 vao cuoi: ";
		inall(x);
		insertmiddle(x,9); cout << "Them 9 vao giua: ";
		inall(x);
		deletefirst(x); cout << "Xoa node dau: ";
		inall(x);
		deletelast(x); cout << "Xoa node cuoi: ";
		inall(x);
		deletemiddle(x, 3); cout << "Xoa node giua: ";
		inall(x);
		sapxep(x); cout << "Sap xep: ";
		inall(x);
		return 0;
	}
