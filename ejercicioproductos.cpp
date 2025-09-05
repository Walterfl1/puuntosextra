#include <iostream>
#include <string>
using namespace std;


struct Item {
    int id;
    string descripcion;
    float costo;
    int stock;
};


void agregarItem(Item lista[], int &cantidad, int limite);
void buscarItem(Item lista[], int cantidad);
void calcularValorTotal(Item lista[], int cantidad);


int main() {
    const int limite = 100; 
    Item lista[limite];
    int cantidad = 0; 

    
    agregarItem(lista, cantidad, limite);
    agregarItem(lista, cantidad, limite);
    buscarItem(lista, cantidad);
    calcularValorTotal(lista, cantidad);

    return 0;
}


void agregarItem(Item lista[], int &cantidad, int limite) {
    if (cantidad >= limite) {
        cout << "Lista llena." << endl;
        return;
    }
    cout << "Ingrese datos del ítem:" << endl;
    cout << "ID: ";
    cin >> lista[cantidad].id;
    cin.ignore();
    cout << "Descripción: ";
    getline(cin, lista[cantidad].descripcion);
    cout << "Costo: ";
    cin >> lista[cantidad].costo;
    cout << "Stock: ";
    cin >> lista[cantidad].stock;
    cantidad++;
}


void buscarItem(Item lista[], int cantidad) {
    int id;
    cout << "Ingrese el ID a buscar: ";
    cin >> id;
    bool hallado = false;
    for (int i = 0; i < cantidad; i++) {
        if (lista[i].id == id) {
            cout << "Ítem encontrado: " << lista[i].descripcion
                 << ", Costo: " << lista[i].costo
                 << ", Stock: " << lista[i].stock << endl;
            hallado = true;
            break;
        }
    }
    if (!hallado) {
        cout << "Ítem no encontrado." << endl;
    }
}


void calcularValorTotal(Item lista[], int cantidad) {
    float total = 0;
    for (int i = 0; i < cantidad; i++) {
        total += lista[i].costo * lista[i].stock;
    }
    cout << "Valor total de la lista: " << total << endl;
}
