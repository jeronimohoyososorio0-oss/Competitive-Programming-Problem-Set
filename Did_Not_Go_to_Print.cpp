#include <bits/stdc++.h>
using namespace std;
struct Node {
    int data;
    Node* next;

    // Constructor para inicializar el nodo
    Node(int val) {
        data = val;
        next = nullptr;
    }
};

// 2. Clase para implementar la pila
struct Stack {
    //Puntero para indicar cual nodo está en la cima de la pila.
    Node* top;

    // Constructor
    Stack() {
        top = nullptr;
    }

    // Destructor para liberar la memoria
    ~Stack() {
        while (!isEmpty()) {
            pop();
        }
    }

    // Metodo para agregar un elemento a la cima de la pila
    void push(int val) {
        Node* newNode = new Node(val);
        newNode->next = top;
        top = newNode;
        //cout << val << " añadido a la pila." << endl;
    }

    // Metodo para eliminar el elemento de la cima de la pila
    void pop() {
        if (isEmpty()) {
            //cout << "La pila está vacía. No se puede eliminar." << endl;
            return;
        }
        Node* temp = top;
        top = top->next;
        //cout << temp->data << " eliminado de la pila." << endl;
        delete temp;
    }

    // Metodo para obtener el elemento de la cima sin eliminarlo
    int peek() {
        if (isEmpty()) {
            //cout << "La pila está vacía. No hay elementos para ver." << endl;
            return -1; // Valor de error
        }
        return top->data;
    }

    // Metodo para verificar si la pila está vacía
    bool isEmpty() {
        return top == nullptr;
    }

    // Metodo para mostrar los elementos de la pila
    void display() {
        if (isEmpty()) {
            //cout << "La pila está vacía." << endl;
            return;
        }
        Node* current = top;
        //cout << "Elementos de la pila: ";
        while (current != nullptr) {
            cout << current->data << " ";
            current = current->next;
        }
        cout << endl;
    }
};



// 2. Clase para implementar la cola
struct Queue {
    // Punteros para el inicio (front) y el final (last) de la cola
    Node* front;
    Node* last;

    // Constructor
    Queue() {
        front = nullptr;
        last = nullptr;
    }

    // Destructor para liberar la memoria
    ~Queue() {
        while (!isEmpty()) {
            dequeue();
        }
    }

    // Metodo para agregar un elemento al final de la cola (enqueue)
    void enqueue(int val) {
        Node* newNode = new Node(val);
        // Si la cola está vacía, el nuevo nodo es el primero y el último
        if (isEmpty()) {
            front = newNode;
            last = newNode;
        } else {
            // El último nodo actual apunta al nuevo nodo
            last->next = newNode;
            // El nuevo nodo se convierte en el último de la cola
            last = newNode;
        }
        //cout << val << " añadido a la cola." << endl;
    }

    // Metodo para eliminar el elemento del frente de la cola (dequeue)
    void dequeue() {
        if (isEmpty()) {
            //cout << "La cola está vacía. No se puede eliminar." << endl;
            return;
        }
        Node* temp = front;
        front = front->next;
        // Si la cola se queda vacía después de eliminar,
        // el puntero 'last' también debe ser null
        if (front == nullptr) {
            last = nullptr;
        }
        //cout << temp->data << " eliminado de la cola." << endl;
        delete temp;
    }

    // Metodo para obtener el elemento del frente sin eliminarlo
    int peek() {
        if (isEmpty()) {
            //cout << "La cola está vacía. No hay elementos para ver." << endl;
            return -1; // Valor de error
        }
        return front->data;
    }

    // Metodo para verificar si la cola está vacía
    bool isEmpty() {
        return front == nullptr;
    }

    // Metodo para mostrar los elementos de la cola
    void display() {
        if (isEmpty()) {
            //cout << "La cola está vacía." << endl;
            return;
        }
        Node* current = front;
        //cout << "Elementos de la cola: ";
        while (current != nullptr) {
            cout << current->data << " ";
            current = current->next;
        }
        //cout << endl;
    }
};


int main(){
    int t;cin >> t;
    while(t--){
        int n;cin>>n;
        string s; cin >> s;
        vector<int> v(n);
        for (int i = 0; i < n; i++) v[i] = s[i] - '0';
        Stack myStack;
        Stack imyStack;
        Queue myQueue;
        int k = 0;

        for(int i = 0; i < n;i++){
            if(v[i]==1){
                myStack.push(v[i]);
                imyStack.push(i);
            }
            if(v[i]==2){
                if(!myStack.isEmpty()){
                    v[imyStack.peek()] = 0;
                    myStack.pop();
                    imyStack.pop();
                }
                else{
                    v[i] = 0;
                }
            }
            if(v[i]==3){
                v[i] = 0;
            }
        } 
             
        for(int i =0;i < n;i++){
            if(v[i]!=0){
                k++;
                myQueue.enqueue(i);
            }
        }
        cout<<k<<endl;
        for(int i = 0;i < k;i++){
            cout<<(myQueue.peek()+1)<<" ";
            myQueue.dequeue();
        }
        cout<<endl;


    }
    return 0;
}