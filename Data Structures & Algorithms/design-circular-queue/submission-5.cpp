class MyCircularQueue {
public:

    struct Node {
    int val;
    Node* next;
    Node(int x) : val(x), next(nullptr) {}
};

    Node* head = nullptr; // Front
   Node* tail = nullptr; // Rear
   int size = 0;
   int cap;
Node* temp=head;
    MyCircularQueue(int k) {
        cap = k;
    }
    
    bool enQueue(int value) {
        if(isFull()){
            return false;
        }
        Node * node = new Node(value);
        if(isEmpty()){
                head = node;
                tail = node;
        }
        else{
            tail->next = node;
             node->next =head;
             tail=tail->next;
        }
        size++;
        return true;
    }
    
    bool deQueue() {
        if(isEmpty()){
            return false;
        }
        if(head == tail){
            delete head;
            head = tail = nullptr;
            size--;
            return true;
        }
       
            temp =head;
            tail->next = tail->next->next;
            head= head->next;
            delete temp;
size--;
return true;

        
    }
    
    int Front() {
        if(isEmpty()) return -1;
      return  head->val;
    }
    
    int Rear() {
        if(isEmpty()) return -1;
        return tail->val;
    }
    
    bool isEmpty() {
        if(head==nullptr && tail==nullptr) return true;
       return false;
    }
    
    bool isFull() {
        if(size == cap )return true;
        return false;
    }
};

/**
 * Your MyCircularQueue object will be instantiated and called as such:
 * MyCircularQueue* obj = new MyCircularQueue(k);
 * bool param_1 = obj->enQueue(value);
 * bool param_2 = obj->deQueue();
 * int param_3 = obj->Front();
 * int param_4 = obj->Rear();
 * bool param_5 = obj->isEmpty();
 * bool param_6 = obj->isFull();
 */