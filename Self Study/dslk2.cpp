#include <iostream>
using namespace std;
	struct node{
		int data;
		node *next = NULL;
	};
	
	node *makenode(int x){
		node *n = new node;
		n->data = x;
		return n;
	}
	void in (node *head){
		if(head == NULL) return;
		while(head != NULL){
			cout << head ->data <<" ";
			head = head->next;
		}
	}
	
	void search (node *head, int x){
		int pos = 1;
		if(head == NULL) return;
		while(head != NULL){
			if(head->data == x){
				cout <<"da tim thay!" << endl;
				cout << pos << " " << head->data << endl;
				return;
			}
			head = head->next;
			pos++;
		}
		cout <<"X khong ton tai! "<< endl;
	}
	
	int dem(node *head){
			int cnt = 0;
			while(head != NULL){
				cnt++;
				head = head->next;
			} return cnt;
		}
		
	void sua(node *head, int x){
		if(head == NULL) return;
		while(head !=NULL){
			if(head->data == x){
				cout <<"Nhap gia tri muon thay doi: "; cin >> head->data;
				return;
			}
			head = head  -> next;
		}
		cout << "X k ton tai !" << endl;
	}
	
		void deleteFirst(node *&head){
			if(head == NULL) return;
			node *tmp = head;
			head = head->next;
			delete tmp;
		}
		
		void deleteLast(node *&head){
			if(head == NULL) return;
			
			node *truoc = NULL; 
			node* sau = head;		
			
				while(sau->next != NULL){
					truoc = sau;
					sau = sau->next;
				}
				
			if(truoc == NULL){
				head = NULL;
			}
			
			else{
				truoc->next = NULL;
			}
			delete sau;
		}
		
			void xoafirstxnode(node *&head){
				int x; cout <<"Nhap x: "; cin >> x;
				if(head == NULL) return;
				
					node *truoc = NULL;
					node *sau   = head;
					
				while(sau != NULL){

					if(sau->data == x && truoc == NULL){
						deleteFirst(head);
						return;
					}
					else if(sau->data == x && sau->next == NULL){
						deleteLast(head);
						return;
					}
					else if(sau->data == x){
					 	truoc->next = sau->next;
					 	delete sau;
					 	return;
					 }
					truoc = sau;
					sau = sau->next;
				}
			}
			
			void xoaAllxNode(node *&head){
				int x; cout <<"Nhap x: "; cin >> x;
				if(head == NULL) return;
				
					node *truoc = NULL;
					node *sau   = head;
					
				while(sau != NULL){
					if(sau->data == x && truoc == NULL){
						deleteFirst(head);
						sau = head;
						}
					else if(sau->data == x){
						truoc->next = sau->next;
						node *tmp = sau;
						sau = sau->next;
						delete tmp;
					}
					else {
						truoc = sau;
						sau = sau->next;
					}	
				}
			}
			
			void xoataik(node *&head){
				cout << "Nhap k: ";
				int k; cin >>k;
				int n = dem(head);
				if(head == NULL) return;
				if(k<1 || k>n) return;
				
				node*truoc = NULL; node*sau = head;
				for (int i = 1; i < k; i++){
					truoc = sau;
					sau = sau->next;
				}
				if(truoc == NULL){
					deleteFirst(head);
				}
				else{
					truoc->next = sau->next;
					delete sau;
				}
			}
			
			int main(){
				
				return 0;
			}
