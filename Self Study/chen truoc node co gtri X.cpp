#include<iostream>
using namespace std;
	struct node{
		int data;
		node *next = NULL;
	};
	
	void in(node *head){
		while (head != NULL){
			cout << head ->data << " ";
			head = head->next;
		}
	}
	
	node * makenode(int x){
		node *tmp = new node;
		tmp ->data = x;
		return tmp;
	}
	
	
	
	void insertLast(node *&head){
		cout <<"NHap gia tri: "; int a; cin >> a;
		node *tmp = makenode(a);
		if(head == NULL){
			head = tmp;
			return;
		}
		node *p = head;
		while(p->next != NULL){
			p = p ->next;
		}
		p->next = tmp;
	}
	
	
	
	void chentruocx(node *&head, int x, int y){
		node*truoc = NULL;
		node*sau = head;
			while(sau != NULL){
				if(sau->data == x && truoc == NULL){
					node *p = makenode(y);
					p->next = head;
					head = p;
					return;
				}
				
				else if(sau->data == x){
					node *p = makenode(y);
					p->next = sau;
					truoc->next = p; 
					return;	
				}
				truoc = sau;
				sau = sau->next;
			}
	}
	
	
	
	int main(){
		node *head = NULL;
		cout <<"Nhap so node muon co: ";
		int n; cin >> n;
		for (int i = 1; i <= n; i++){
			insertLast(head);
		}
		chentruocx(head, 12, 10);
		in(head);
		return 0;
	}
