#include<iostream>
using namespace std;	
	struct node{
		int data;
		node *next = NULL;
	};
	
	node * makenode(int x){
		node *p = new node;
		p->data = x;
		return p;
	}
	void insertFirst(node *&head){ 
		cout << " Nhap gia tri: "; 
		int x; cin >> x;
		node *tmp = makenode(x);
		if(head == NULL) {
			head = tmp;
				return;}
		tmp->next = head;
		head = tmp;
	}	
	
	void chensaux(node *&head, int x, int y){
		node*p = head;
		while(p!=NULL){
			if (p->data == x){
				node *t = makenode(y);
				t->next = p->next;
				p->next = t;
					return;
			}
			p = p->next;
		}
		cout <<"X ko ton tai! " << endl;
	}
	
	void in(node *head){
		while(head != NULL){
			cout << head->data << " ";
			head = head->next;
		}
	}
	
	int main(){
		node *head = NULL;
		cout << " Nhap so node muon co: "; 
		int n; cin >> n;
		for (int i = 1; i <= n; i++){
			insertFirst(head); 	
		}
		chensaux(head,3,10);
		in(head);
		return 0;
	}
