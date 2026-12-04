void Delete_Node(NODEPTR &First, NODEPTR p) {
    if (First == NULL || p == NULL) {
        return; 
    }

    if (First == p) {
        First = First->next; 
        delete p;           
        return;
    }


    NODEPTR q = First;
    while (q->next != NULL && q->next != p) {
        q = q->next;
    }

    
    if (q->next == p) {
        q->next = p->next; 
        delete p;          
    }
}
