#include <iostream>
#include <string>
using namespace std;

struct Persona {
    string nombre;
    int edad;
    float calificacion;
};

Persona* reservarEspacio(int total);
void cargarPersonas(Persona* listado, int total);
void mostrarPersonas(Persona* listado, int total);
void mejorCalificacion(Persona* listado, int total);
void liberarEspacio(Persona* listado);

int main() {
    int total;
    cout << "¿Cuántas personas desea registrar? " << endl;
    cin >> total;

    Persona* listado = reservarEspacio(total);

    cargarPersonas(listado, total);
    mostrarPersonas(listado, total);
    mejorCalificacion(listado, total);
    liberarEspacio(listado);

    return 0;
}

Persona* reservarEspacio(int total) {
    return new Persona[total];
}

void cargarPersonas(Persona* listado, int total) {
    cin.ignore();
    for (int i = 0; i < total; i++) {
        cout << endl << "Registro " << i + 1 << ":" << endl;
        cout << "Nombre: ";
        getline(cin, listado[i].nombre);
        cout << "Edad: ";
        cin >> listado[i].edad;
        cout << "Calificación: ";
        cin >> listado[i].calificacion;
        cin.ignore();
    }
}

void mostrarPersonas(Persona* listado, int total) {
    cout << endl << "--- Listado general ---" << endl;
    for (int i = 0; i < total; i++) {
        cout << "Nombre: " << listado[i].nombre
             << ", Edad: " << listado[i].edad
             << ", Calificación: " << listado[i].calificacion << endl;
    }
}

void mejorCalificacion(Persona* listado, int total) {
    int posMejor = 0;
    for (int i = 1; i < total; i++) {
        if (listado[i].calificacion > listado[posMejor].calificacion) {
            posMejor = i;
        }
    }
    cout << endl << "Persona con mejor calificación:" << endl;
    cout << "Nombre: " << listado[posMejor].nombre
         << ", Edad: " << listado[posMejor].edad
         << ", Calificación: " << listado[posMejor].calificacion << endl;
}

void liberarEspacio(Persona* listado) {
    delete[] listado;
    cout << endl << "Memoria liberada correctamente." << endl;
}
