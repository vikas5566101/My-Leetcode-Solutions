class MyLinkedList {
   public:
    // Node definition
    struct Node {
        int val;
        Node* next;
        Node(int x) : val(x), next(NULL) {}
    };

    Node* head;

    // Constructor
    MyLinkedList() {
        head = NULL;
    }

    // Get value at given index
    int get(int index) {
        Node* temp = head;
        int cnt = 0;
        while (temp != NULL) {
            if (cnt == index) return temp->val;
            temp = temp->next;
            cnt++;
        }
        return -1; // index out of range
    }

    // Add at head
    void addAtHead(int val) {
        Node* newNode = new Node(val);
        newNode->next = head;
        head = newNode;
    }

    // Add at tail
    void addAtTail(int val) {
        Node* newNode = new Node(val);
        if (head == NULL) {
            head = newNode;
            return;
        }
        Node* temp = head;
        while (temp->next != NULL)
            temp = temp->next;
        temp->next = newNode;
    }

    // Add at specific index
    void addAtIndex(int index, int val) {
        if (index == 0) {
            addAtHead(val);
            return;
        }

        Node* temp = head;
        int cnt = 0;

        while (temp != NULL && cnt < index - 1) {
            temp = temp->next;
            cnt++;
        }

        if (temp == NULL) return; // out of range

        Node* newNode = new Node(val);
        newNode->next = temp->next;
        temp->next = newNode;
    }

    // Delete at specific index
    void deleteAtIndex(int index) {
        if (head == NULL) return;

        if (index == 0) {
            Node* temp = head;
            head = head->next;
            delete temp;
            return;
        }

        Node* temp = head;
        int cnt = 0;

        while (temp != NULL && cnt < index - 1) {
            temp = temp->next;
            cnt++;
        }

        if (temp == NULL || temp->next == NULL) return; // out of range

        Node* toDelete = temp->next;
        temp->next = toDelete->next;
        delete toDelete;
    }
};

/**
 * Your MyLinkedList object will be instantiated and called as such:
 * MyLinkedList* obj = new MyLinkedList();
 * int param_1 = obj->get(index);
 * obj->addAtHead(val);
 * obj->addAtTail(val);
 * obj->addAtIndex(index,val);
 * obj->deleteAtIndex(index);
 */