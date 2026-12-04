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
	
	void timmaxnode(node *head){
		node *p = head;
		int pos = 1;
		int max = head->data;
		while(head != NULL){
			if(max < head->data){
				max = head->data;
			}
			head = head->next;
		}
		while(p != NULL){
			if(p->data == max){
				break;
			}
			p=p->next;
			pos++;
		}
		cout << "Max = " <<  max << endl << "vi tri: "<<  pos << endl;
	} 
	
	int main(){
		node *head = NULL;
		cout <<"Nhap so node muon co: ";
		int n; cin >> n;
		for (int i = 1; i <= n; i++){
			insertLast(head);
		}
		timmaxnode(head);

		return 0;
	}
