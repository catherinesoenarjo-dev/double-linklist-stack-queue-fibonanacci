#include <iostream>
using namespace std;

struct Node {
    int data; // value
    Node* next; // pointer
};

Node* top = NULL;
Node* bottom = NULL;

void push (int value) {
    Node* newNode = new Node;
    newNode -> data = value;
    newNode -> next = top;
    top = newNode;
}

void pop () {
    if (top == NULL) {
        cout << "Stack kosong" << endl;
        return;
    }

    Node* temp = top;
    cout << "Data keluar: " << top->data << endl;

    top = top->next;
    delete temp;
}

void display() {
    Node* temp = top;
    while (temp != NULL) {
        cout << temp->data << " -> ";
        temp = temp->next;
    }
    cout << "NULL" << endl;
}

int main (){
    int data;
    char pilihan;
    bool lanjut = true;

    while (lanjut){
    cout << "Masukkan angka: ";
    cin >> data;
    push(data);

    cout << "Ingin mengisi kembali? (y/n): ";
    cin >> pilihan;
    if (pilihan == 'y'){
        lanjut = true;
    } else {
        lanjut = false;
    }
    }
    cout << "Stack: ";
    display();

    pop();

    cout << "Data Sekarang: ";
    display();

    return 0;
}