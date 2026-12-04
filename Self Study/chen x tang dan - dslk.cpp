#include <iostream>
using namespace std;
	struct node{
		int data;
		node *next = NULL;
	};
	
	void in(node *head){
		while(head != NULL){
			cout << head ->data << " ";
			head = head->next;
		}
	}
	
	node *makenode(int x){
		node *tmp = new node;
		tmp->data = x;
		return tmp;
	}
	
	void insertLast(node *&head){
		cout <<"Nhap gia tri: "; int x; cin >> x;
		node *p = makenode(x);
		if(head == NULL){
			head = p;
			return;
		}
		node*t = head;
		while(t->next != NULL){
			t = t->next;
		}
		t->next = p;
	}
	
	void chenxtangdan(node *head, int x){
		node *truoc = head;
		node *sau   = head->next;
		
		while(sau != NULL){
			if(x > truoc->data && x < sau->data){
				node *t = makenode(x);
				t->next = sau;
				truoc->next = t;
				return;
			}
			truoc = sau;
			sau = sau->next;
		}
		cout << "Ko co vi tri hop le!" << endl;
	}
	
	int main(){
		node *head = NULL;
		cout <<"Nhap so node muon co: ";
		int n; cin >> n;
		for (int i = 1; i <= n; i++){
			insertLast(head);
		}
		chenxtangdan(head, 10);
		in(head);
		return 0;
	}
