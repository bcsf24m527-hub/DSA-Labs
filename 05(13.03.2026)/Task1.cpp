#include<iostream>
using namespace std;

class Node{
public:
    int val;
    Node* next;
    Node(int v) : val(v), next(nullptr) {}
    Node(int v, Node* n) : val(v), next(n) {}
};
class LinkedList{
    Node head;
    Node* tail;
    public:
    LinkedList():head(2), tail(nullptr){}
    void show(){
        cout << head.val << ' ';
        for(Node* temp = head.next; temp != NULL; temp = temp->next)
            cout << temp->val << ' ';
        cout << endl;
    }
    void addathead(int val){
        if(!head.next){
            tail = head.next = new Node(val,head.next);
            return;
        }
        head.next = new Node(val, head.next);
    }
    void removeFirstNode(){
        if(!head.next)  return;
        Node* temp = head.next;
        head.next = temp->next;
        head.val += temp->val;
        delete temp;
        if(!head.next)  tail = nullptr;
    }
    void FirstLeft(){
        while(head.next){
            removeFirstNode();
            show();
        }
    }
};
int main()
{
    LinkedList l1;
    l1.addathead(6);
    l1.addathead(1);
    l1.addathead(4);
    l1.addathead(3);
    l1.addathead(5);
    l1.show();
    l1.FirstLeft();
    // for(int i = 0; i < 5; i++){
    //     l1.removeFirstNode();
    //     l1.show();
    // }
    return 0;
}