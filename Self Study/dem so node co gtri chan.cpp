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
	
	void demsochan(node *head){
		int cnt = 0;
		while (head!= NULL){
			if(head->data % 2 == 0){
				cnt ++;
			}	
			head = head->next;
		}
		cout <<"So luong so chan: " << cnt <<endl;
	} 
	
	int main(){
		node *head = NULL;
		cout <<"Nhap so node muon co: ";
		int n; cin >> n;
		for (int i = 1; i <= n; i++){
			insertLast(head);
		}
		demsochan(head);
		return 0;
	}
