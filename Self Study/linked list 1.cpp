#include<iostream>
using namespace std;
	
	struct node{
		int data;
		node *next;
	};
	
	node* CreateNode(int x){
		node *newnode = new node;
		newnode->data = x;
		newnode->next = NULL;
			return newnode;	
	}
	
	void insertFirst(node *&a, int x){
		node*tmp = CreateNode(x);
		if(a == NULL){
			a = tmp;
			a->next = NULL; return;}
		tmp->next = a;
		a = tmp;	
	}
	
	void insertLast(node *&a, int x){
		node *tmp = CreateNode(x);
		if(a == NULL){
			a = tmp;
			a->next = NULL; return;}
			node *p = a;
		while(p->next != NULL){
			p = p->next;
		}
		p->next = tmp;
		tmp->next = NULL;
	}
	
	void duyet(node *a){
		while(a != NULL){
			cout << a->data << " ";
			a = a->next;
		}
		cout << endl;
	}
	
	int dem(node *a){
		int cnt =0;
		while(a!= NULL){
			cnt++;
			a= a->next;
		} return cnt;
	}
	
	int tong(node *a){
		int sum = 0;
		while(a!=NULL){
			sum+=a->data;
			a = a->next;
		}
		return sum;
	}
	void max(node*a){
		if(a == NULL) return;
		int max = a->data;
		a = a->next;
		while(a!=NULL){
			if(max < a->data){
				max = a->data;
			}
			a = a->next;
		}
		cout << max << endl;
	}
		void min(node*a){
		if(a == NULL) return;
		int min = a->data;
		a = a->next;
		while(a!=NULL){
			if(min > a->data){
				min = a->data;
			}
			a = a->next;
		}
		cout << min << endl;
	}
	int main(){
		node *head = NULL;
		head = CreateNode(2);
		insertFirst(head, 1);
		insertLast(head, 3);
		duyet(head);
		cout << dem(head) << endl;
		cout << tong(head) <<endl; 
		max(head);
		min(head);
		return 0;
	}
