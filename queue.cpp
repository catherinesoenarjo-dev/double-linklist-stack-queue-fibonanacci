#include <iostream>
using namespace std;

struct Node {
    int data; // value
    Node* next; // pointer
};

Node* front = NULL;
Node* rear = NULL;

void enqueue(int value){
    Node* newNode = new Node;
    newNode -> data = value;
    newNode -> next = NULL;
    
    if (front == NULL) {
        front = newNode;
        return;
    }
    Node* temp = front;
    while (temp->next !=NULL){
        temp = temp -> next;
    }
    temp ->next = newNode;
};

void dequeue() {
    if (front == NULL) {
        cout << "Queue kosong" << endl;
        return;
    }

    Node* temp = front;
    cout << "Data keluar: " << front->data << endl;

    front = front->next;
    delete temp;
}

void display() {
    Node* temp = front;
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
    enqueue(data);

    cout << "Ingin mengisi kembali? (y/n): ";
    cin >> pilihan;
    if (pilihan == 'y'){
        lanjut = true;
    } else {
        lanjut = false;
    }
    }
    cout << "Queue: ";
    display();

    dequeue();

    cout << "Data Sekarang: ";
    display();

    return 0;
}