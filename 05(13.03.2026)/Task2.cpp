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
    Node* head;
    public:
    LinkedList(){head = NULL;}
    void show(){
        for(Node* temp = head; temp != NULL; temp = temp->next)
            cout << temp->val << ' ';
        cout << endl;
    }
    void addathead(int val){
        head = new Node(val, head);   
    }
    void addattail(int val){
        if(!head){
            head = new Node(val);
            return;
        }
        Node* temp = head;
        while(temp->next)  temp = temp->next;
        temp->next = new Node(val);
    }
    void reverse(){
        Node* prev = NULL;
        Node* curr = head;
        while(curr){
            Node* next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next;
        }
        head = prev;
    }
    Node* gethead(){return head;}
    void print_reverse(Node* temp){
        if(temp){
            print_reverse(temp->next);
            cout << temp->val << ' ';
        }
    }
};

int main()
{
    LinkedList l1;
    l1.addattail(2);
    l1.addattail(5);
    l1.addattail(3);
    l1.addattail(4);
    l1.addattail(1);
    l1.addattail(6);
    l1.show();
    l1.print_reverse(l1.gethead());
    // l1.reverse();
    // l1.show();
    return 0;
}