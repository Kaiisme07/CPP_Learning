#include <iostream>
using namespace std;
	struct node{
		int data;
		node *next = NULL;
	};
	
	node *makenode(int n){
		node *newnode = new node;
		newnode -> data = n;
		return newnode;
	}
	
	int dem(node *head){
		int res = 0;
			while (head != NULL){
				res++;
				head = head -> next;
		} 
		return res;}
		
	void duyet(node *head){
		while(head != NULL){
			cout << head->data << " ";
			head = head -> next;
		}
}
	int main(){
		node *x = makenode(100);
		node *y = makenode(200);
		node *z = makenode(300);
		
		x->next = y;
		y->next = z;
		
		cout << dem(x) << endl;
		duyet(x);
		return 0;
	}
