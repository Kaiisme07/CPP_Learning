#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

struct List {
    Node* First;
    Node* Last;
};

void Init(List &L) {
    L.First = NULL;
    L.Last = NULL;
}

Node* Create_Node(int x) {
    Node* p = new Node;
    p->data = x;
    p->next = NULL;
    return p;
}

void Add_Last(List &L, int x) {
    Node* p = Create_Node(x);

    if (L.First == NULL) {
        L.First = p;
        L.Last = p;
    }
    else {
        L.Last->next = p;
        L.Last = p;
    }
}

void Input(List &L) {
    int n;
    cout << "Nhap so luong node: ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        Add_Last(L, x);
    }
}

void Output(List L) {
    Node* p = L.First;

    while (p != NULL) {
        cout << p->data << " ";
        p = p->next;
    }

    cout << endl;
}

void Copy_List(List L1, List &L2) {
    Init(L2);

    Node* p = L1.First;

    while (p != NULL) {
        Add_Last(L2, p->data);
        p = p->next;
    }
}

int main() {
    List L1, L2;

    Init(L1);
    Init(L2);

    Input(L1);

    cout << "Danh sach ban dau: ";
    Output(L1);

    Copy_List(L1, L2);

    cout << "Danh sach sao chep: ";
    Output(L2);

    return 0;
}
