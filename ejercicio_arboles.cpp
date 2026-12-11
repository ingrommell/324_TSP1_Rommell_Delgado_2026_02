#include <iostream>
using namespace std;


struct Nodo {
    int dato;        
    Nodo* izquierdo;  
    Nodo* derecho;      
};

Nodo* crearNodo(int valor) {
    Nodo* nuevoNodo = new Nodo;
    nuevoNodo->dato = valor;
    nuevoNodo->izquierdo = NULL;
    nuevoNodo->derecho = NULL;
    return nuevoNodo;
}


Nodo* insertarNodo(Nodo* raiz, int valor) {
    if (raiz == NULL) {
        return crearNodo(valor);
    }

    if (valor < raiz->dato) {
        raiz->izquierdo = insertarNodo(raiz->izquierdo, valor);
    } else if (valor > raiz->dato) {
        raiz->derecho = insertarNodo(raiz->derecho, valor);
    }

    return raiz;
}


int Grado(Nodo* raiz, int numeroBuscado) {

    if (raiz == NULL) {
        cout << "El numero " << numeroBuscado << " no se encuentra en el arbol." << endl;
        return -1;
    }

//cuando se usa return -1 significa que no lo encontro, yqa que no entendia la sintaxys de un return -1

    if (numeroBuscado == raiz->dato) {
        int cantidadHijos = 0;

        if (raiz->izquierdo != NULL) {
            cantidadHijos++;
        }
        if (raiz->derecho != NULL) {
            cantidadHijos++;
        }

        return cantidadHijos;
    }


    if (numeroBuscado < raiz->dato) {
        return Grado(raiz->izquierdo, numeroBuscado);
    } else {
        return Grado(raiz->derecho, numeroBuscado);
    }
}

int main() {
  
    Nodo* arbol = NULL;
    int numeroUsuario = 0;
    int gradoObtenido = 0;

    // Se insertaron los valores de la Figura 2 del tsp 
    int valoresEjemplo[] = {18, 11, 23, 7, 15, 13, 20, 25};
    int totalValores = 8;

    for (int i = 0; i < totalValores; i++) {
        arbol = insertarNodo(arbol, valoresEjemplo[i]);
    }

    cout << "Arbol cargado con los valores: 18, 11, 23, 7, 15, 13, 20, 25" << endl;
    cout << "Ingrese el numero entero que desea buscar: ";
    cin >> numeroUsuario;


    gradoObtenido = Grado(arbol, numeroUsuario);

    if (gradoObtenido != -1) {
        cout << "El nodo " << numeroUsuario << " tiene grado: " << gradoObtenido << endl;
    }

    return 0;
}
